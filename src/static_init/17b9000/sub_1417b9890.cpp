// name: ReleaseGlobalRefObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls Destroy then DeleteThis via weak count; static-teardown shap)
// Release refcounted global DAT_1433591a0: strong rc (+8) -> vcall[0]; weak rc (+0xC) -> vcall[1].
#include <intrin.h>

namespace {
struct RefObj {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long rc;
    volatile long weak;
};
}

extern "C" RefObj* DAT_1433591a0;

extern "C" void sub_1417b9890(void) {
    RefObj* o = DAT_1433591a0;
    if (o) {
        if (_InterlockedExchangeAdd(&o->rc, -1) == 1) {
            o->Destroy();
            if (_InterlockedExchangeAdd(&o->weak, -1) == 1)
                o->DeleteThis();
        }
    }
}
