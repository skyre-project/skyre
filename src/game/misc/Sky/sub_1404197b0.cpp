// name: NiPointer<T>::operator=(T* src)  // src: GUESS (confidence: medium) (refcount swap on dst, Interlocked ops)
#include "types/NiRefObject.h"
#include <intrin.h>

struct RefObj {
    void** vt;
    volatile long rc;
};

extern "C" RefObj** sub_1404197b0(RefObj** dst /* src: GUESS (high) */, RefObj* src /* src: GUESS (high) */) {
    RefObj* old = *dst;  // src: GUESS (medium)
    if (old != src) {
        // retain the new target before releasing the old one
        if (src)
            _InterlockedIncrement(&src->rc);
        *dst = src;
        if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1)
            // last reference dropped: vtbl slot 1 (+8) of the refcounted object
            ((NiRefObject*)old)->DeleteThis();
    }
    return dst;  // src: GUESS (low)
}
