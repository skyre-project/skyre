// name: BSPlatform::GetAccountText_14128fb70  // src: GUESS (confidence: medium) (finds the account of an id, reads one of its texts and drops the reference; the default text without an account)
// sub_14128fb70: fetch a string via sub_141306f00/sub_1413087b0 (or default), then release the held refcounted object.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void bnet_UserRegistry_FindSession(void* out, void* a);  // 141306f00
extern "C" const char* bnet_Session_GetTextOf30_Locked_087b0(long long v);  // 1413087b0
extern "C" char DAT_141b58020[];

namespace {
struct RcBase {
    void** vt;
    volatile long rc;
    volatile long wc;
};
struct Pair {
    long long v;
    RcBase* r;
};
struct RefGuard {
    RcBase* r;
    ~RefGuard() {
        if (r) {
            if (_InterlockedExchangeAdd(&r->rc, -1) == 1) {
                (*(void (**)(RcBase*))r->vt)(r);
                if (_InterlockedExchangeAdd(&r->wc, -1) == 1)
                    (*(void (**)(RcBase*))(r->vt + 1))(r);
            }
        }
    }
};
}

extern "C" const char* sub_14128fb70(void* a) {
    Pair p;
    bnet_UserRegistry_FindSession(&p, a);
    const char* ret;
    if (p.v)
        ret = bnet_Session_GetTextOf30_Locked_087b0(p.v);
    else
        ret = str_Empty_19;
    RefGuard g = {p.r};
    return ret;
}
