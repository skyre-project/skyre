// name: RefCountPtr::Release  // src: GUESS (confidence: medium) (atomic decrement, then vtable slot 1 when it hits zero)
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
extern "C" void sub_1408bb800(volatile long** refHolder /* src: GUESS (medium) */) {
    // src: GUESS (high) (loaded from *refHolder, then used as the refcounted object)
    // src: GUESS (medium) (holds the previous refcount, returned as-is)
    reinterpret_cast<SkdRefHolder*>(refHolder)->~SkdRefHolder();
}
