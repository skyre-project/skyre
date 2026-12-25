// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount of global object, calls vt[0] then vt[1] when counts hit zero)
#include "public_slots.h"
#include <intrin.h>

extern "C" void* DAT_143359948;

namespace {
struct RcObj {
    void** vt;
    volatile long rc;
    volatile long rc2;
};
typedef long long (*VFn)(void*);
}

extern "C" long long sub_1417bbeb0() {
    RcObj* p = (RcObj*)DAT_143359948;
    long long result = 0;
    if (p) {
        result = (unsigned int)_InterlockedExchangeAdd(&p->rc, -1);
        if ((int)result == 1) {
            result = ((long long (*)(void *))(*(StdRefCountBase_vtbl**)p)->Destroy)(p);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&p->rc2, -1) == 1)
                return ((long long (*)(void *))(*(StdRefCountBase_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
    return result;
}
