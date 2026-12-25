// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements two interlocked refcounts on global DAT_1433590b0, calling Destroy then DeleteThis at zer)
// Releases the two-stage refcounted global DAT_1433590b0 (vt[0] destroy, vt[1] delete).
#include <intrin.h>

extern "C" void* DAT_1433590b0;

namespace {
struct RefObj {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long rc1;
    volatile long rc2;
};
}  // namespace

extern "C" void sub_1417b9480() {
    RefObj* p = (RefObj*)DAT_1433590b0;
    if (p) {
        if (_InterlockedExchangeAdd(&p->rc1, -1) == 1) {
            p->Destroy();
            if (_InterlockedExchangeAdd(&p->rc2, -1) == 1)
                p->DeleteThis();
        }
    }
}
