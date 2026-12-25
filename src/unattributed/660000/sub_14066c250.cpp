// name: UpdateAndReleaseGlobalObjects  // src: GUESS (confidence: low) (loops global array calling NiAVObject::Update per slot, then releases refcounts and zeroes count)
// sub_14066c250: walks global object array (count DAT_143242678, base DAT_143242668): calls sub_140ee0930 per non-null slot, then releases each non-null slot's refcount (calling vtbl[1] on last ref) and zeroes the count.
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;

extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" int DAT_143242678;
extern "C" void** DAT_143242668;

namespace {
struct Acc {
    float f;
    int i;
};
}

extern "C" void sub_14066c250(void) {
    unsigned count = g_TaskQueueInterface_Shutdown_BSTArrayBase;  // src: GUESS (high) (global object count)
    if (count) {
        Acc acc;  // src: GUESS (medium) (update accumulator passed to callee)
        acc.f = 0.0f;
        acc.i = 0;
        unsigned index = 0;  // src: GUESS (high) (loop index)
        unsigned remaining = count;  // src: GUESS (high) (loop counter)
        void*** entries = (void***)g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator;  // src: GUESS (medium) (object array base)
        do {
            NiAVObject* obj = (NiAVObject*)entries[index];  // src: GUESS (medium) (array slot)
            if (obj) {
                NiAVObject_Update(obj, (NiUpdateData*)&acc);
                // re-read base in case the callee reallocated the array
                entries = (void***)g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator;
            }
            ++index;
            --remaining;
        } while (remaining);
        count = g_TaskQueueInterface_Shutdown_BSTArrayBase;
        if (entries) {
            if (count) {
                remaining = count;
                do {
                    NiRefObject* ref = (NiRefObject*)*entries;  // src: GUESS (medium) (refcounted object)
                    if (ref) {
                        // refcount lives at +8; vtbl[1] is the destructor/free slot
                        long prevRefs = _InterlockedExchangeAdd((long volatile*)&ref->_refCount, -1);  // src: GUESS (medium) (previous refcount)
                        if (prevRefs == 1)
                            ref->DeleteThis();
                    }
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            g_TaskQueueInterface_Shutdown_BSTArrayBase = 0;
        }
    }
}
