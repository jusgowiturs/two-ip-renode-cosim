# Verilated -*- CMake -*-
# DESCRIPTION: Verilator output: CMake include script with class lists
#
# This CMake script lists generated Verilated files, for including in higher level CMake scripts.
# This file is meant to be consumed by the verilate() function,
# which becomes available after executing `find_package(verilator).

### Constants...
set(PERL "perl" CACHE FILEPATH "Perl executable (from $PERL, defaults to 'perl' if not set)")
set(PYTHON3 "python3" CACHE FILEPATH "Python3 executable (from $PYTHON3, defaults to 'python3' if not set)")
set(VERILATOR_ROOT "/usr/local/share/verilator" CACHE PATH "Path to Verilator kit (from $VERILATOR_ROOT)")
set(VERILATOR_SOLVER "" CACHE STRING "Default SMT solver for constrained randomization (from $VERILATOR_SOLVER)")

### Compiler flags...
# User CFLAGS (from -CFLAGS on Verilator command line)
set(Vcounter_axi_USER_CFLAGS )
# User LDLIBS (from -LDFLAGS on Verilator command line)
set(Vcounter_axi_USER_LDLIBS )

### Switches...
# SystemC output mode?  0/1 (from --sc)
set(Vcounter_axi_SC 0)
# Coverage output mode?  0/1 (from --coverage)
set(Vcounter_axi_COVERAGE 0)
# Timing mode?  0/1
set(Vcounter_axi_TIMING 0)
# Threaded output mode?  1/N threads (from --threads)
set(Vcounter_axi_THREADS 1)
# FST Tracing output mode? 0/1 (from --trace-fst)
set(Vcounter_axi_TRACE_FST 0)

# SAIF Tracing output mode? 0/1 (from --trace-saif)
set(Vcounter_axi_TRACE_SAIF 0)

# VCD Tracing output mode?  0/1 (from --trace-vcd)
set(Vcounter_axi_TRACE_VCD 0)
### Sources...
# Global classes, need linked once per executable
set(Vcounter_axi_GLOBAL /usr/local/share/verilator/include/verilated.cpp /usr/local/share/verilator/include/verilated_threads.cpp)
# Generated module classes, non-fast-path, compile with low/medium optimization
set(Vcounter_axi_CLASSES_SLOW /home/jusgowiturs/week07_renode/TwoModule_renode/counter/build/CMakeFiles/libVtop.dir/Vcounter_axi.dir/Vcounter_axi___024root__Slow.cpp /home/jusgowiturs/week07_renode/TwoModule_renode/counter/build/CMakeFiles/libVtop.dir/Vcounter_axi.dir/Vcounter_axi___024root__DepSet_h487b1a1e__0__Slow.cpp /home/jusgowiturs/week07_renode/TwoModule_renode/counter/build/CMakeFiles/libVtop.dir/Vcounter_axi.dir/Vcounter_axi___024root__DepSet_h49cdab1a__0__Slow.cpp)
# Generated module classes, fast-path, compile with highest optimization
set(Vcounter_axi_CLASSES_FAST /home/jusgowiturs/week07_renode/TwoModule_renode/counter/build/CMakeFiles/libVtop.dir/Vcounter_axi.dir/Vcounter_axi.cpp /home/jusgowiturs/week07_renode/TwoModule_renode/counter/build/CMakeFiles/libVtop.dir/Vcounter_axi.dir/Vcounter_axi___024root__DepSet_h487b1a1e__0.cpp /home/jusgowiturs/week07_renode/TwoModule_renode/counter/build/CMakeFiles/libVtop.dir/Vcounter_axi.dir/Vcounter_axi___024root__DepSet_h49cdab1a__0.cpp)
# Generated support classes, non-fast-path, compile with low/medium optimization
set(Vcounter_axi_SUPPORT_SLOW /home/jusgowiturs/week07_renode/TwoModule_renode/counter/build/CMakeFiles/libVtop.dir/Vcounter_axi.dir/Vcounter_axi__Syms.cpp)
# Generated support classes, fast-path, compile with highest optimization
set(Vcounter_axi_SUPPORT_FAST )
# All dependencies
set(Vcounter_axi_DEPS /usr/local/share/verilator/include/verilated_std.sv /usr/local/share/verilator/include/verilated_std_waiver.vlt /home/jusgowiturs/week07_renode/TwoModule_renode/counter/rtl/counter.sv /home/jusgowiturs/week07_renode/TwoModule_renode/counter/rtl/counter_axi.sv)
# User .cpp files (from .cpp's on Verilator command line)
set(Vcounter_axi_USER_CLASSES )
