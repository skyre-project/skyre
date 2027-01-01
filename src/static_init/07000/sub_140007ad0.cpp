// name: StaticInit_AtExit_MemoryManager_SharedPtrControlBlock_Decref_14369ae28  // src: GUESS (confidence: high) (only registers sub_14173bf40 for exit, which calls SharedPtrControlBlock_Decref; the global at 14369ae28; used by MemoryManager::Shutdown sub_1415bb9b0)
#include "static_object.h"

extern "C" void sub_14173bf40();

extern "C" void sub_140007ad0() {
    crt_atexit(sub_14173bf40);
}
