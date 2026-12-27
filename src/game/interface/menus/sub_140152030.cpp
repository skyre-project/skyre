// name: NiSmartPointerRelease  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtbl[1] deleting dtor on last ref, many destructor calle)
// Smart-pointer release: atomic decrement of refcount at +8; on last ref, call vtbl[1] (deleting dtor).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
struct SkdRefHolder {  // NiPointer-like: releases its object when destroyed
    volatile long* refObj;
    ~SkdRefHolder() {
        volatile long* p = refObj;
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            (*(const NiRefObject_vtbl**)p)->DeleteThis((NiRefObject*)p);
    }
};
}
extern "C" void sub_140152030(volatile long** smartPtr /* src: GUESS (medium) */) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    reinterpret_cast<SkdRefHolder*>(smartPtr)->~SkdRefHolder();
}
