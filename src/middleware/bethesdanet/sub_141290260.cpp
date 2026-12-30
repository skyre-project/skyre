// name: BSPlatform::GetAccountText_141290260  // src: GUESS (confidence: medium) (finds the account of an id, reads one of its texts and drops the reference; the default text without an account)
// Fetches a refcounted string object via sub_141306f00, returns its C-string or the default, and releases the refs.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void bnet_UserRegistry_FindSession(void* out, void* a);  // 141306f00
extern "C" const char* bnet_Session_GetTextOf30_Locked_089d0(long long p);  // 1413089d0
extern "C" char DAT_141b58020[];
// locals: src: GUESS (confidence: medium) (named from their use)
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
    const char* sessionText;
    Obj* refBlock;
    try {
        bnet_UserRegistry_FindSession(&s, a);
        if (s.p)
            sessionText = bnet_Session_GetTextOf30_Locked_089d0(s.p);
        else
            sessionText = str_Empty_19;
        refBlock = (Obj*)s.rc;
        if (refBlock) {
            if (_InterlockedExchangeAdd(&refBlock->rc1, -1) == 1) {
                (*(void (**)(void*))(*(char**)refBlock))(refBlock);
                if (_InterlockedExchangeAdd(&refBlock->rc2, -1) == 1)
                    (*(void (**)(void*))(*(char**)refBlock + 8))(refBlock);
            }
        }
        return sessionText;
    } catch (...) {
        throw;
    }
}
