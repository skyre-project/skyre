// name: ReleaseRefCountedObject  // src: GUESS (confidence: low) (atomic decrement at +8, deletes via vtbl[1] when count hits zero; no owner class evident)
// Release a refcounted pointer held in *refSlot: atomic decrement at +8; if last ref, call vtbl[1] (deleting dtor).
#include <intrin.h>
#include "types/NiRefObject.h"

struct RefObj {
    void** vtbl;
    volatile long refCount;
};  // src: GUESS (medium)

extern "C" void sub_1404b8610(RefObj** refSlot /* src: GUESS (medium) */) {
    try {
        RefObj* obj = *refSlot;  // src: GUESS (medium)
        if (obj) {
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                ((NiRefObject*)obj)->DeleteThis();  // slot 1 (+8) of the refcounted object's vtable
            }
        }
    } catch (...) {
        throw;
    }
}
