// name: BSPlatform::GetAccountText_141290260  // src: GUESS (confidence: medium) (finds the account of an id, reads one of its texts and drops the reference; the default text without an account)
// Fetches a refcounted string object via sub_141306f00, returns its C-string or the default, and releases the refs.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void bnet_UserRegistry_FindSession(void* out, void* a);  // 141306f00
extern "C" const char* bnet_Session_GetTextOf30_Locked_089d0(long long p);  // 1413089d0
extern "C" char DAT_141b58020[];
extern "C" const char* sub_141290260(void* a) {
    struct Str {
        long long p;
        volatile long* rc;
    };
    struct Obj {
        void** vt;
        volatile long rc1;
        volatile long rc2;
    };
    Str s;
    const char* v0;
    Obj* v1;
    try {
        bnet_UserRegistry_FindSession(&s, a);
        if (s.p)
            v0 = bnet_Session_GetTextOf30_Locked_089d0(s.p);
        else
            v0 = str_Empty_19;
        v1 = (Obj*)s.rc;
        if (v1) {
            if (_InterlockedExchangeAdd(&v1->rc1, -1) == 1) {
                (*(void (**)(void*))(*(char**)v1))(v1);
                if (_InterlockedExchangeAdd(&v1->rc2, -1) == 1)
                    (*(void (**)(void*))(*(char**)v1 + 8))(v1);
            }
        }
        return v0;
    } catch (...) {
        throw;
    }
}
