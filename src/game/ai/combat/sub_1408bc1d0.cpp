// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (atomically decrements refcount at offset 8, calls vtbl[1] destructor when it reaches zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1408bc1d0: release a refcounted object through a T** slot (xadd -1; if last, vtbl[1]).
#include <windows.h>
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
extern "C" void sub_1408bc1d0(volatile long** slot /* src: GUESS (high) */) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    reinterpret_cast<SkdRefHolder*>(slot)->~SkdRefHolder();
}
