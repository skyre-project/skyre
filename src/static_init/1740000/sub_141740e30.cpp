// name: ReleaseStaticHolderAndShutdown  // src: GUESS (confidence: low) (qword gate releases holder via ed0 and clears DAT_..37f8, then calls ca0 and f30 teardown; looks lik)
// sub_141740e30: conditional holder release (qword gate), then ca0/f30 teardown calls
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long DAT_1421a37e8;
extern "C" unsigned int DAT_1421a37f8;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_141740e30() {
    try {
        if (TESFileContainer_GetMaster_ArrayA) {
            BSTArrayHeapAllocator_Deallocate((void**)&TESFileContainer_GetMaster_ArrayA);
            g_TESForm_ReleaseGlobalFormArray_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&g_TESForm_ReleaseGlobalFormArray_BSTArrayBase);
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
