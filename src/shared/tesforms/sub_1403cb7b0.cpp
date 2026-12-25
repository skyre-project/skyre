// name: NiPointer<QueuedHead>::operator=  // src: GUESS (confidence: medium) (counted pointer assignment; TESNPC::QueueHead uses it)
// sub_1403cb7b0 -- intrusive smart-pointer assignment: *self = p (add ref to p, release old).
#include "types/NiRefObject.h"
#include <intrin.h>
struct RC {
    void** vtbl;
    volatile long rc;
};
extern "C" RC** sub_1403cb7b0(RC** self /* src: GUESS (high) */, RC* newRef /* src: GUESS (high) */) {
    RC* oldRef = *self;  // src: GUESS (medium)
    if (oldRef != newRef) {
        if (newRef != 0) _InterlockedIncrement(&newRef->rc);
        *self = newRef;
        if (oldRef != 0) {
            // last reference dropped: release through vtbl slot 1
            if (_InterlockedExchangeAdd(&oldRef->rc, -1) == 1) ((NiRefObject*)oldRef)->DeleteThis();
        }
    }
    return self;
}
