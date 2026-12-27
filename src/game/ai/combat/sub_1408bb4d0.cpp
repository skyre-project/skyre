// name: ReleaseSmartPointerRef  // src: GUESS (confidence: medium) (Atomically decrements refcount at +8 via xadd; calls vtbl+8 destroy when old value is 1)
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
// sub_1408bb4d0: refcount release through holder *a1 (xadd on +8; if old==1 call vtbl[+8]).
extern "C" void sub_1408bb4d0(volatile long** holder /* src: GUESS (medium) */) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    reinterpret_cast<SkdRefHolder*>(holder)->~SkdRefHolder();
}
