// name: ShutdownGlobalEventHolders  // src: GUESS (confidence: low) (three guarded stages each release a global holder if non-null, reset an int, then call a teardown he)
// Guarded three-stage teardown of global holders (sub_141743710).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" char DAT_1431a42b0[];
extern "C" char DAT_1431a42c0[];
extern "C" char DAT_1431a4298[];
extern "C" char DAT_1431a42a8[];
extern "C" char DAT_1431a4280[];
extern "C" char DAT_1431a4290[];

namespace {
struct Cleanup {
    void* p;
    __forceinline ~Cleanup() { BSTArrayHeapAllocator_dtor(p); }
};
}

extern "C" void sub_141743710() {
    {
        Cleanup c{(void*)Inventory_GetEventSource_static_BSTArrayHeapAllocator_2};
        if (*(long long*)Inventory_GetEventSource_static_BSTArrayHeapAllocator_2 != 0) {
            BSTArrayHeapAllocator_Deallocate((void**)Inventory_GetEventSource_static_BSTArrayHeapAllocator_2);
            *(int*)DAT_1431a42c0 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)DAT_1431a42c0);
    }
    {
        Cleanup c{(void*)Inventory_GetEventSource_static_BSTArrayHeapAllocator};
        if (*(long long*)Inventory_GetEventSource_static_BSTArrayHeapAllocator != 0) {
            BSTArrayHeapAllocator_Deallocate((void**)Inventory_GetEventSource_static_BSTArrayHeapAllocator);
            *(int*)DAT_1431a42a8 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)DAT_1431a42a8);
    }
    {
        Cleanup c{(void*)Inventory_GetEventSource_static_data};
        if (*(long long*)Inventory_GetEventSource_static_data != 0) {
            BSTArrayHeapAllocator_Deallocate((void**)Inventory_GetEventSource_static_data);
            *(int*)DAT_1431a4290 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)DAT_1431a4290);
    }
}
