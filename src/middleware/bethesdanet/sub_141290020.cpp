// name: BSPlatform::GetAccountText_141290020  // src: GUESS (confidence: medium) (finds the account of an id, reads one of its texts and drops the reference; the default text without an account)
#include <intrin.h>
// Resolves a name pointer from a shared-pair lookup, falling back to a default string, then releases the control block.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void bnet_UserRegistry_FindSession(void* out, void* a);  // 141306f00
extern "C" const char* sub_141308af0(void* obj);
extern "C" char DAT_141b58020[];

namespace {
struct Pair {
    void* obj;
    volatile long* ctrl;
};

struct Rel {
    Pair* p;
    __forceinline ~Rel() {
        volatile long* c = p->ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                void** vt = *(void***)c;
                ((void (*)(volatile long*))vt[0])(c);
                if (_InterlockedExchangeAdd(c + 3, -1) == 1) {
                    ((void (*)(volatile long*))vt[1])(c);
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" const char* sub_141290020(void* a) {
    Pair p;
    Rel r = {&p};
    bnet_UserRegistry_FindSession(&p, a);
    const char* sessionText;
    if (p.obj)
        sessionText = sub_141308af0(p.obj);
    else
        sessionText = str_Empty_19;
    return sessionText;
}
