// name: BSPlatform::GetAccountFlag_141290410  // src: GUESS (confidence: medium) (finds the account of an id and reads one of its flags; 0 without an account)
#include <intrin.h>
// sub_141290410: query a weak/shared handle via sub_141306f00, call sub_141308fa0 on the pointer if set, then release the control block.
#include <windows.h>

extern "C" void bnet_UserRegistry_FindSession(void* out, void* self);  // 141306f00
extern "C" unsigned char bnet_Session_GetFlagOf30_Locked(void* p);  // 141308fa0

namespace {
struct SpTemp {
    void* p;
    volatile long* c;
    ~SpTemp() {
        volatile long* v = c;
        if (v) {
            if (_InterlockedExchangeAdd(v + 2, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)v))(v);
                if (_InterlockedExchangeAdd(v + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)v + 8))(v);
            }
        }
    }
};
}

extern "C" __int64 sub_141290410(void* self) {
    SpTemp s;
    bnet_UserRegistry_FindSession(&s, self);
    unsigned char v0;
    if (s.p)
        v0 = bnet_Session_GetFlagOf30_Locked(s.p);
    else
        v0 = 0;
    return v0;
}
