# Procedure for Creating `CMakeLists.txt`

This project builds a Verilated SystemVerilog peripheral as a shared library that Renode can load. The `CMakeLists.txt` file tells CMake which RTL files, C++ wrapper, top module, compiler flags, and Renode-Verilator integration script to use.

## 1. Check the Project Files

Before writing `CMakeLists.txt`, identify these files:

```text
counter/
|-- rtl/
|   |-- counter.sv
|   `-- counter_axi.sv
|-- sim_main.cpp

```

Focus on:

- The top SystemVerilog module name.(counter_axi)
- The RTL file that contains the top module(counter_axi).
- Any dependent RTL files instantiated by the top module.
- The C++ simulation/Renode wrapper file.
- The path to the Renode-Verilator integration CMake script.

For this project:

- Top module file: `rtl/counter_axi.sv`
- Top module name: `counter_axi`
- Dependency RTL file: `rtl/counter.sv`
- C++ wrapper: `sim_main.cpp`
Use this command to identify renode-verilator-integration path 
```bash
sudo find / -name "configure-and-verilate.cmake" 2>/dev/null
```
- Integration script: `<path>/cmake/configure-and-verilate.cmake`

## 2. Start with the Minimum CMake Version

Add the minimum CMake version at the top:

```cmake
cmake_minimum_required(VERSION 3.8)
```

Focus on:

- Use a version supported by the environment.
- Do not set this unnecessarily high unless the project needs newer CMake features.

## 3. Define the Project Name

Add a project name:

```cmake
project(Counter)
```

Focus on:

- Keep the name short and meaningful.
- The project name does not have to match the top RTL module, but matching the peripheral name helps readability.

## 4. List the RTL Files

Create a variable containing the Verilog/SystemVerilog files:

```cmake
set(VTOP
    rtl/counter_axi.sv
    rtl/counter.sv
)
```

Focus on:

- Put the top module file first.
- Include every RTL dependency used by the top module.
- Use paths relative to the directory containing `CMakeLists.txt`.
- Keep generated files out of this list.

## 5. Set the Top Module Name

Tell Verilator which module is the top-level design:

```cmake
set(TOP_MODULE counter_axi)
```

Focus on:

- This must match the exact SystemVerilog module name:

```systemverilog
module counter_axi (...);
```

- File name and module name are often similar, but Verilator cares about the module name.

## 6. List the C/C++ Source Files

Add the C++ wrapper source:

```cmake
set(CSOURCES sim_main.cpp)
```

Focus on:

- `sim_main.cpp` connects the Verilated model to Renode.
- It must include the generated Verilator header for the selected top module.
- For `TOP_MODULE counter_axi`, the generated header is:

```cpp
#include "Vcounter_axi.h"
```

If the top module changes, update both `TOP_MODULE` and the generated header include in `sim_main.cpp`.

## 7. Add Compiler Arguments

For Renode shared-library integration, compile with position-independent code:

```cmake
set(COMP_LIB_ARGS -fPIC)
```

Focus on:

- `-fPIC` is important because the build produces a shared object loaded by Renode.
- Avoid adding warning suppressions or optimization flags unless you know why they are needed.

## 8. Add Verilator Arguments

Add Verilator-specific options:

```cmake
set(VERI_LIB_ARGS -Wno-WIDTH)
```

Focus on:

- Use warning suppressions only for understood warnings.
- Width warnings often appear when bus widths differ, but the RTL should still be checked carefully.
- Do not hide serious warnings such as latch, multiple-driver, or unsupported construct warnings without reviewing them.

## 9. Include the Renode-Verilator CMake Script

Include the integration script that performs the actual Verilator build setup:

```cmake
include(/home/jusgowiturs/tools/renode-verilator-integration/cmake/configure-and-verilate.cmake)
```

Focus on:

- The path must exist on the machine doing the build.
- If the integration tools are installed somewhere else, update this path.
- This script uses variables such as `VTOP`, `TOP_MODULE`, `CSOURCES`, `COMP_LIB_ARGS`, and `VERI_LIB_ARGS`.

## 10. Final `CMakeLists.txt`

The complete file for this counter peripheral is:

```cmake
cmake_minimum_required(VERSION 3.8)

project(Counter)

set(VTOP
    rtl/counter_axi.sv
    rtl/counter.sv
)

set(TOP_MODULE counter_axi)

set(CSOURCES sim_main.cpp)

set(COMP_LIB_ARGS -fPIC)

set(VERI_LIB_ARGS -Wno-WIDTH)

include(<PATH of the CMAKE Renode-verilator integration>/cmake/configure-and-verilate.cmake)
```

## 11. Configure and Build

Run these commands from the `counter` directory:

```bash
cmake .. -DUSER_RENODE_DIR=/opt/renode 
```

Expected output artifact:

```text
build/libVtop.so
```

This shared library is the file Renode loads for the counter co-simulation peripheral.

## 12. Things to Focus On

Important checks:

- `TOP_MODULE` must exactly match the RTL module name.
- The top RTL file should be listed before lower-level dependency files.
- All instantiated RTL modules must be included in `VTOP`.
- `sim_main.cpp` must include the correct generated Verilator header.
- AXI signal names in `sim_main.cpp` must match the top module ports.
- The Renode-Verilator integration script path must be correct.
- Use `-fPIC` when building a shared library for Renode.
- Build from a clean `build` directory if CMake cache values become stale.
- Keep source files outside `build/`; the `build/` directory should contain generated files only.

Common mistakes:

- Writing `CMAKeList` or `CMakeList.txt` instead of `CMakeLists.txt`.
- Setting `TOP_MODULE` to a file name instead of a module name.
- Forgetting a dependent RTL file such as `rtl/counter.sv`.
- Changing the top module but not updating `#include "Vcounter_axi.h"` in `sim_main.cpp`.
- Using an absolute integration path that does not exist on another machine.
- Suppressing Verilator warnings without understanding the cause.

