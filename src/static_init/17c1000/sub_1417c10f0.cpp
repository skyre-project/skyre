// name: CleanupGlobalRefcountedArray  // src: GUESS (confidence: low) (releases refcounted entries in a global array, frees the holder, zeroes count, then calls two shutdo)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1417c10f0: release refcounted entries in DAT_1433d3e80 array, reset count, then nullsub and final callee.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" char* DAT_1433d3e80;
extern "C" int DAT_1433d3e90;

namespace {
struct Guard {
    void* p;
    Guard() : p(0) {}
    ~Guard() {}
};
}

extern "C" void sub_1417c10f0() {
    Guard g;
    if (g_pElem) {
        if (g_ProcessPendingHandleQueue_BSTArrayBase) {
            char* rbx = g_pElem + 8;
            unsigned edi = (unsigned)g_ProcessPendingHandleQueue_BSTArrayBase;
            do {
                NiRefObject* obj = *(NiRefObject**)rbx;  // src: GUESS (confidence: low) (read off the code: obj -> NiRefObject)
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    ((NiRefObject*)obj)->DeleteThis();
                rbx += 0x10;
                --edi;
            } while (edi);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&g_pElem);
        g_ProcessPendingHandleQueue_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
}
