// name: BSPlatform::GetAccountText_141290140  // src: GUESS (confidence: medium) (finds the account of an id, reads one of its texts and drops the reference; the default text without an account)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141290140: resolve a key to a const char* via out-struct; release the ref-counted control block.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b58020[];
struct Out;
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" const char* bnet_User_GetText_Locked_05590(void* p);  // 141305590

namespace {
struct Ctl {
    void** vt;
    volatile long strong;
    volatile long weak;
};
struct Hold {
    void* p;
    Ctl* c;
};
}

extern "C" const char* sub_141290140(unsigned long long key /* src: GUESS (medium) */) {
    const char* text;
    Hold h;
    try {
        bnet_UserRegistry_Find((Out*)&h, key);
        if (h.p)
            text = bnet_User_GetText_Locked_05590(h.p);
        else
            text = str_Empty_19;
    } catch (...) {
        throw;
    }
    Ctl* c = h.c;
    if (c) {
        if (_InterlockedExchangeAdd(&c->strong, -1) == 1) {
            (*(void (**)(Ctl*))c->vt)(c);
            if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
                (*(void (**)(Ctl*))(c->vt + 1))(c);
        }
    }
    return text;
}
