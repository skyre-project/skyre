// name: RefCountedPtr_Release  // src: GUESS (confidence: medium) (atomic decrement at +8, vtable slot 1 when count hits 1)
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
extern "C" void sub_1402a8b70(volatile long** slot /* src: GUESS (medium) */) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    reinterpret_cast<SkdRefHolder*>(slot)->~SkdRefHolder();
}
