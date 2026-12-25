// name: StaticInit_ReleaseTripleSlots  // src: GUESS (confidence: low) (three guarded slots each released via sub_140ce0ed0, dword reset, then sub_140ce0f30; teardown shape)
// Guarded triple init/teardown: per-slot release of qword global + dword reset, then f30 on each slot.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" char DAT_1431e01d0[];
extern "C" char DAT_1431e01e0[];
extern "C" char DAT_1431e01b8[];
extern "C" char DAT_1431e01c8[];
extern "C" char DAT_1431e01a0[];
extern "C" char DAT_1431e01b0[];

extern "C" void sub_14174b200() {
    if (*(long long*)DAT_1431e01d0) {
        BSTArrayHeapAllocator_Deallocate((void**)DAT_1431e01d0);
        *(int*)DAT_1431e01e0 = 0;
        BSTArrayBase_dtor_e0ca0((void*)DAT_1431e01e0);
    }
    BSTArrayHeapAllocator_dtor((void*)DAT_1431e01d0);
    if (*(long long*)DAT_1431e01b8) {
        BSTArrayHeapAllocator_Deallocate((void**)DAT_1431e01b8);
        *(int*)DAT_1431e01c8 = 0;
        BSTArrayBase_dtor_e0ca0((void*)DAT_1431e01c8);
    }
    BSTArrayHeapAllocator_dtor((void*)DAT_1431e01b8);
    if (*(long long*)GetSingleton_98820_static_data) {
        BSTArrayHeapAllocator_Deallocate((void**)GetSingleton_98820_static_data);
        *(int*)DAT_1431e01b0 = 0;
        BSTArrayBase_dtor_e0ca0((void*)DAT_1431e01b0);
    }
    BSTArrayHeapAllocator_dtor((void*)GetSingleton_98820_static_data);
}
