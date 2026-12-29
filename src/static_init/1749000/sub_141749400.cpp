// name: DestroyActivationEventSource  // src: GUESS (confidence: medium) (frees three sink arrays of the static event source that ActivateRef sends to; registered with atexit)
// Guarded teardown of three lazily-initialised global slots (sub_141749400).
#include <windows.h>
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" char DAT_1431df3a0[];
extern "C" char DAT_1431df3b0[];
extern "C" char DAT_1431df388[];
extern "C" char DAT_1431df398[];
extern "C" char DAT_1431df370[];
extern "C" char DAT_1431df380[];

extern "C" void sub_141749400()
{
    try {
        if (*(void**)GetStaticPairArray_static_BSTArrayHeapAllocator_2) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)GetStaticPairArray_static_BSTArrayHeapAllocator_2);
            *(unsigned int*)GetStaticPairArray_static_BSTArrayBase_3 = 0;
            BSTArrayBase_dtor_e0ca0(GetStaticPairArray_static_BSTArrayBase_3);
        }
        BSTArrayHeapAllocator_dtor(GetStaticPairArray_static_BSTArrayHeapAllocator_2);

        if (*(void**)GetStaticPairArray_static_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)GetStaticPairArray_static_BSTArrayHeapAllocator);
            *(unsigned int*)GetStaticPairArray_static_BSTArrayBase_2 = 0;
            BSTArrayBase_dtor_e0ca0(GetStaticPairArray_static_BSTArrayBase_2);
        }
        BSTArrayHeapAllocator_dtor(GetStaticPairArray_static_BSTArrayHeapAllocator);

        if (*(void**)GetStaticPairArray_static_data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)GetStaticPairArray_static_data);
            *(unsigned int*)GetStaticPairArray_static_BSTArrayBase = 0;
            BSTArrayBase_dtor_e0ca0(GetStaticPairArray_static_BSTArrayBase);
        }
        BSTArrayHeapAllocator_dtor(GetStaticPairArray_static_data);
    } catch (...) {
        throw;
    }
}
