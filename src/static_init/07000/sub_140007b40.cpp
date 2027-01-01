// name: StaticInit_AtExit_MemoryManager_SharedPtrControlBlock_Decref_14369ae70  // src: GUESS (confidence: high) (only registers sub_14173c010 for exit, which calls SharedPtrControlBlock_Decref; the global at 14369ae70; used by MemoryManager::InitAllocatorNodes sub_1415e3d60)
#include "static_object.h"

extern "C" void sub_14173c010();

extern "C" void sub_140007b40() {
    crt_atexit(sub_14173c010);
}
