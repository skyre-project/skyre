// name: BSPlatform::GetAccountFlag_141290380  // src: GUESS (confidence: medium) (finds the account of an id and reads one of its flags; 0 without an account)
#include <intrin.h>
// sub_141290380: loads a shared-ptr-like pair via sub_141306f00, tests the object via sub_141308f40, releases the control block.
#include <windows.h>

extern "C" void bnet_UserRegistry_FindSession(void* out, void* a);  // 141306f00
extern "C" unsigned char bnet_Session_GetFlag412_Locked(void* obj);  // 141308f40

namespace {
struct SPGuard {
    void* obj;
    volatile long* ctrl;
    ~SPGuard() {
        volatile long* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)c))(c);
                if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)c + 8))(c);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_141290380(void* a) {
    SPGuard g;
    bnet_UserRegistry_FindSession(&g, a);
    unsigned char sessionFlag;
    if (g.obj)
        sessionFlag = bnet_Session_GetFlag412_Locked(g.obj);
    else
        sessionFlag = 0;
    return sessionFlag;
}
