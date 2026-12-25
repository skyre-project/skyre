// name: CleanupStaticHolder  // src: GUESS (confidence: low) (releases a static holder if non-null, resets a flag, then runs two cleanup callees; looks like a shu)
// sub_14179d4a0: conditionally release DAT_143245528 and reset DAT_143245538, then run the cleanup routines.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143245528;
extern "C" unsigned int DAT_143245538;

extern "C" void sub_14179d4a0() {
    try {
        if (g_ProcessLists_UpdateHandleArrayState_pRec12) {
            BSTArrayHeapAllocator_Deallocate(&g_ProcessLists_UpdateHandleArrayState_pRec12);
            g_ProcessLists_UpdateHandleArrayState_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor(&g_ProcessLists_UpdateHandleArrayState_pRec12);
    } catch (...) {
        throw;
    }
}
