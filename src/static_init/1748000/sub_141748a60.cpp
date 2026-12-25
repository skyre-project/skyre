// name: ReleaseAndReinitGlobalHolder  // src: GUESS (confidence: low) (conditionally releases holder DAT_1431df150, zeroes dword, then re-invokes two init/setup calls on t)
// sub_141748a60: conditional holder release + reset dword, then two calls on the globals.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_1431df150;
extern "C" unsigned int DAT_1431df160;

extern "C" void sub_141748a60() {
    try {
        if (g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate((void**)&g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator);
            g_ResetGlobalHolder_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&g_ResetGlobalHolder_BSTArrayBase);
        BSTArrayHeapAllocator_dtor((void*)&g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator);
    } catch (...) {
        throw;
    }
}
