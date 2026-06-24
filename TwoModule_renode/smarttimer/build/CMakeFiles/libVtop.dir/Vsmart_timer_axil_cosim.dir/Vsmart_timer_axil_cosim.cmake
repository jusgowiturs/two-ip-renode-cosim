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
set(Vsmart_timer_axil_cosim_USER_CFLAGS )
# User LDLIBS (from -LDFLAGS on Verilator command line)
set(Vsmart_timer_axil_cosim_USER_LDLIBS )

### Switches...
# SystemC output mode?  0/1 (from --sc)
set(Vsmart_timer_axil_cosim_SC 0)
# Coverage output mode?  0/1 (from --coverage)
set(Vsmart_timer_axil_cosim_COVERAGE 0)
# Timing mode?  0/1
set(Vsmart_timer_axil_cosim_TIMING 0)
# Threaded output mode?  1/N threads (from --threads)
set(Vsmart_timer_axil_cosim_THREADS 1)
# FST Tracing output mode? 0/1 (from --trace-fst)
set(Vsmart_timer_axil_cosim_TRACE_FST 0)

# SAIF Tracing output mode? 0/1 (from --trace-saif)
set(Vsmart_timer_axil_cosim_TRACE_SAIF 0)

# VCD Tracing output mode?  0/1 (from --trace-vcd)
set(Vsmart_timer_axil_cosim_TRACE_VCD 0)
### Sources...
# Global classes, need linked once per executable
set(Vsmart_timer_axil_cosim_GLOBAL /usr/local/share/verilator/include/verilated.cpp /usr/local/share/verilator/include/verilated_threads.cpp)
# Generated module classes, non-fast-path, compile with low/medium optimization
set(Vsmart_timer_axil_cosim_CLASSES_SLOW /home/jusgowiturs/week07_renode/TwoModule_renode/smarttimer/build/CMakeFiles/libVtop.dir/Vsmart_timer_axil_cosim.dir/Vsmart_timer_axil_cosim___024root__Slow.cpp /home/jusgowiturs/week07_renode/TwoModule_renode/smarttimer/build/CMakeFiles/libVtop.dir/Vsmart_timer_axil_cosim.dir/Vsmart_timer_axil_cosim___024root__DepSet_h6269dda3__0__Slow.cpp /home/jusgowiturs/week07_renode/TwoModule_renode/smarttimer/build/CMakeFiles/libVtop.dir/Vsmart_timer_axil_cosim.dir/Vsmart_timer_axil_cosim___024root__DepSet_h3af24324__0__Slow.cpp)
# Generated module classes, fast-path, compile with highest optimization
set(Vsmart_timer_axil_cosim_CLASSES_FAST /home/jusgowiturs/week07_renode/TwoModule_renode/smarttimer/build/CMakeFiles/libVtop.dir/Vsmart_timer_axil_cosim.dir/Vsmart_timer_axil_cosim.cpp /home/jusgowiturs/week07_renode/TwoModule_renode/smarttimer/build/CMakeFiles/libVtop.dir/Vsmart_timer_axil_cosim.dir/Vsmart_timer_axil_cosim___024root__DepSet_h6269dda3__0.cpp /home/jusgowiturs/week07_renode/TwoModule_renode/smarttimer/build/CMakeFiles/libVtop.dir/Vsmart_timer_axil_cosim.dir/Vsmart_timer_axil_cosim___024root__DepSet_h3af24324__0.cpp)
# Generated support classes, non-fast-path, compile with low/medium optimization
set(Vsmart_timer_axil_cosim_SUPPORT_SLOW /home/jusgowiturs/week07_renode/TwoModule_renode/smarttimer/build/CMakeFiles/libVtop.dir/Vsmart_timer_axil_cosim.dir/Vsmart_timer_axil_cosim__Syms.cpp)
# Generated support classes, fast-path, compile with highest optimization
set(Vsmart_timer_axil_cosim_SUPPORT_FAST )
# All dependencies
set(Vsmart_timer_axil_cosim_DEPS /usr/local/share/verilator/include/verilated_std.sv /usr/local/share/verilator/include/verilated_std_waiver.vlt /home/jusgowiturs/week07_renode/TwoModule_renode/smarttimer/rtl/pwm_core.v /home/jusgowiturs/week07_renode/TwoModule_renode/smarttimer/rtl/smart_timer_axil.v /home/jusgowiturs/week07_renode/TwoModule_renode/smarttimer/rtl/smart_timer_axil_cosim.v)
# User .cpp files (from .cpp's on Verilator command line)
set(Vsmart_timer_axil_cosim_USER_CLASSES )
