// name: BooksRead_ResetEventSourceSlots  // src: GUESS (confidence: low) (three guarded global slots released via sub_140ce0ed0, zeroed, then passed to sub_140ce0ca0; sole ca)
// sub_141746b10: triple guarded-slot reset (ed0 / dword=0 / ca0 / f30 dtor-release)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_1431a5510;
extern "C" void* DAT_1431a54f8;
extern "C" void* DAT_1431a54e0;
extern "C" unsigned int DAT_1431a5520;
extern "C" unsigned int DAT_1431a5508;
extern "C" unsigned int DAT_1431a54f0;

namespace {
struct Guard {
    void* p;
    __forceinline ~Guard() { BSTArrayHeapAllocator_dtor(p); }
};
}

extern "C" void sub_141746b10() {
    {
        Guard g = { (void*)&BooksRead_GetEventSource_static_BSTArrayHeapAllocator_2 };
        if (BooksRead_GetEventSource_static_BSTArrayHeapAllocator_2) {
            BSTArrayHeapAllocator_Deallocate((void**)&BooksRead_GetEventSource_static_BSTArrayHeapAllocator_2);
            BooksRead_GetEventSource_static_BSTArrayBase_3 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&BooksRead_GetEventSource_static_BSTArrayBase_3);
    }
    {
        Guard g = { (void*)&BooksRead_GetEventSource_static_BSTArrayHeapAllocator };
        if (BooksRead_GetEventSource_static_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate((void**)&BooksRead_GetEventSource_static_BSTArrayHeapAllocator);
            BooksRead_GetEventSource_static_BSTArrayBase_2 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&BooksRead_GetEventSource_static_BSTArrayBase_2);
    }
    {
        Guard g = { (void*)&BooksRead_GetEventSource_static_data };
        if (BooksRead_GetEventSource_static_data) {
            BSTArrayHeapAllocator_Deallocate((void**)&BooksRead_GetEventSource_static_data);
            BooksRead_GetEventSource_static_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&BooksRead_GetEventSource_static_BSTArrayBase);
    }
}
