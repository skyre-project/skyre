// name: BSPlatform::GetAccountText_14128fc90  // src: GUESS (confidence: medium) (finds the account of an id, reads one of its texts and drops the reference; the default text without an account)
// sub_14128fc90: cloned from sub_14128fb70 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14128fc90: fetch a string via sub_1413050d0/sub_141305250 (or default), then release the held refcounted object.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void bnet_UserRegistry_Find(void* out, void* a);  // 1413050d0
extern "C" const char* bnet_User_GetText_Locked_05250(long long v);  // 141305250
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

extern "C" const char* sub_14128fc90(void* a) {
    Pair p;
    bnet_UserRegistry_Find(&p, a);
    const char* ret;
    if (p.v)
        ret = bnet_User_GetText_Locked_05250(p.v);
    else
        ret = str_Empty_19;
    RefGuard g = {p.r};
    return ret;
}
