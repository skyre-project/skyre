// name: BSPlatform::GetAccountText_1412902f0  // src: GUESS (confidence: medium) (finds the account of an id, reads one of its texts and drops the reference; the default text without an account)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolves a keyed name via sub_1413050d0, returns its C string or the default string, releasing the shared ref.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b58020[];
struct Out;
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" void* bnet_User_GetPersistentUuid(char* session);  // 141305620

namespace {
struct SharedRef {
    char* p;
    volatile long* c;
    __forceinline ~SharedRef() {
        if (c && _InterlockedExchangeAdd(c + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)c))(c);
            if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)c + 8))(c);
        }
    }
};
}

extern "C" const char* sub_1412902f0(unsigned long long key /* src: GUESS (medium) */) {
    SharedRef r;
    bnet_UserRegistry_Find((Out*)&r, key);
    const char* text;
    if (!r.p)
        text = str_Empty_19;
    else
        text = (const char*)bnet_User_GetPersistentUuid(r.p);
    return text;
}
