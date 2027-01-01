// name: StaticInit_AtExit_hkContainerHeapAllocator_s_alloc  // src: GUESS (confidence: medium) (only registers sub_1417b05a0 for exit, which hands it to sub_140aaa700; the global at 1420bce08; the global is hkContainerHeapAllocator_s_alloc)
#include "static_object.h"

extern "C" void sub_1417b05a0();

extern "C" void sub_1400caf70() {
    crt_atexit(sub_1417b05a0);
}
