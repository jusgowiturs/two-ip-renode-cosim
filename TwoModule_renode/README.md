# TwoModule Renode Co-Simulation

This project connects two Verilated AXI-Lite peripherals to a Renode Zynq-7000 machine:

- `smarttimer`: a PWM smart timer at `0x70000000`
- `counter`: a loadable/enabled counter at `0x70002000`
- `uart2`: PL011 UART console at `0x70001000`

## Directory Layout

```text
.
|-- counter/
|   |-- rtl/
|   |   |-- counter.sv
|   |   `-- counter_axi.sv
|   |-- sim_main.cpp
|   `-- CMakeLists.txt
|-- smarttimer/
|   |-- rtl/
|   |   |-- pwm_core.v
|   |   |-- smart_timer_axil.v
|   |   `-- smart_timer_axil_cosim.v
|   |-- sim_main.cpp
|   `-- CMakeLists.txt
`-- renode/
    |-- demo.resc
    |-- two_peripheral.repl
    `-- timer_test.elf
```

## Prerequisites

- Renode installed and available as `renode`
- Verilator installed
- CMake installed
- Renode Verilator integration files available at:

```text
/home/jusgowiturs/tools/renode-verilator-integration
```

The two `CMakeLists.txt` files include:

```cmake
/home/jusgowiturs/tools/renode-verilator-integration/cmake/configure-and-verilate.cmake
```

Update that path if your integration files are installed somewhere else.

## Build

Build the counter peripheral:

```bash
cd counter
cmake -S . -B build
cmake --build build
```

Build the smart timer peripheral:

```bash
cd ../smarttimer
cmake -S . -B build
cmake --build build
```

Each build should produce:

```text
build/libVtop.so
```

## Run in Renode

From the `renode` directory:

```bash
cd renode
renode demo.resc
```

The script loads:

- `../smarttimer/build/libVtop.so`
- `../counter/build/libVtop.so`
- `timer_test.elf`

## Memory Map

| Peripheral | Base Address | Size |
| --- | ---: | ---: |
| Smart Timer | `0x70000000` | `0x1000` |
| UART | `0x70001000` | platform-defined |
| Counter | `0x70002000` | `0x1000` |

## Smart Timer Registers

Base address: `0x70000000`

| Offset | Name | Access | Description |
| ---: | --- | --- | --- |
| `0x00` | `CTRL` | RW | bit 0: enable, bit 1: software reset pulse |
| `0x04` | `PERIOD` | RW | PWM period value |
| `0x08` | `DUTY` | RW | PWM duty value |
| `0x0C` | `STATUS` | RO/W1C | bit 0: wrap sticky flag, bit 1: update pending |

## Counter Registers

Base address: `0x70002000`

| Offset | Name | Access | Description |
| ---: | --- | --- | --- |
| `0x00` | `CTRL` | RW | bit 0: software reset pulse, bit 1: enable, bit 2: load pulse |
| `0x04` | `D_IN` | RW | load value for the counter |
| `0x08` | `COUNT` | RO | current counter value |

## Important Notes

- Both peripherals expose AXI-Lite interfaces to Renode.
- The co-simulation shared libraries are generated files and can be rebuilt from source.
- `renode/demo.resc` expects to be run from inside the `renode` directory.
- `CORRECTIONS.md` lists the mistakes found and the exact corrections applied.
