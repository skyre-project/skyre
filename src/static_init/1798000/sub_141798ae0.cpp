// name: ResetStaticHolders  // src: GUESS (confidence: low) (three guarded blocks release global pointers via sub_140ce0ed0 and zero paired dwords; looks like st)
// sub_141798ae0: three guarded pointer/dword reset blocks, each with a scope-exit call to sub_140ce0f30.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_1432430c0;
extern "C" void* DAT_1432430a8;
extern "C" void* DAT_143243090;
extern "C" unsigned DAT_1432430d0;
extern "C" unsigned DAT_1432430b8;
extern "C" unsigned DAT_1432430a0;

namespace {
struct ResetGuard {
    void* p;
    ~ResetGuard() { BSTArrayHeapAllocator_dtor(p); }
};
}

extern "C" void sub_141798ae0() {
    {
        ResetGuard g = { (void*)&DAT_1432430c0 };
        if (DAT_1432430c0) {
            BSTArrayHeapAllocator_Deallocate((void**)&DAT_1432430c0);
            DAT_1432430d0 = 0;
        }
    }
    {
        ResetGuard g = { (void*)&DAT_1432430a8 };
        if (DAT_1432430a8) {
            BSTArrayHeapAllocator_Deallocate((void**)&DAT_1432430a8);
            DAT_1432430b8 = 0;
        }
    }
    {
        ResetGuard g = { (void*)&DisarmedEvent_GetEventSource_static_data };
        if (DisarmedEvent_GetEventSource_static_data) {
            BSTArrayHeapAllocator_Deallocate((void**)&DisarmedEvent_GetEventSource_static_data);
            DAT_1432430a0 = 0;
        }
    }
}
