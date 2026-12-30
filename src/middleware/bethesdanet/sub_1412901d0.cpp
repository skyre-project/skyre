// name: BSPlatform::GetAccountText_1412901d0  // src: GUESS (confidence: medium) (finds the account of an id, reads one of its texts and drops the reference; the default text without an account)
// Fetches a shared object via sub_141306f00, returns its name string or Default, then releases the control block.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void bnet_UserRegistry_FindSession(void* out, void* p);  // 141306f00
extern "C" const char* bnet_Session_GetText918_Locked(long long obj);  // 141308960
extern "C" char DAT_141b58020[];

namespace {
struct Ctl {
    void** vt;
    volatile long rc;
    volatile long wk;
};
struct SP {
    long long obj;
    Ctl* ctl;
};
struct Release {
    SP* s;
    ~Release() {
        Ctl* c = s->ctl;
        if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
            (*(void (**)(Ctl*))(c->vt + 0))(c);
            if (_InterlockedExchangeAdd(&c->wk, -1) == 1)
                (*(void (**)(Ctl*))(c->vt + 1))(c);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" const char* sub_1412901d0(void* p) {
    SP s;
    bnet_UserRegistry_FindSession(&s, p);
    Release g = {&s};
    const char* sessionText;
    if (s.obj)
        sessionText = bnet_Session_GetText918_Locked(s.obj);
    else
        sessionText = str_Empty_19;
    return sessionText;
}
