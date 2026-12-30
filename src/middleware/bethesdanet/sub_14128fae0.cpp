// name: bnet::Account::GetUser_14128fae0  // src: GUESS (confidence: low) (fetch shared-pointer pair into *a1 (or clear it), release the control block, return a1)
#include <intrin.h>
// sub_14128fae0: fetch shared-pointer pair into *a1 (or clear it), release the control block, return a1
extern "C" void bnet_UserRegistry_FindSession(void* out, void*);  // 141306f00
extern "C" void bnet_Session_GetNumber400_Locked(void* self, void* out);  // 141308620

namespace {
struct Ctl {
    void** vt;
    volatile long a;
    volatile long b;
};

struct SPHold {
    long long p;
    Ctl* c;
    __forceinline ~SPHold() {
        Ctl* k = c;
        if (k) {
            if (_InterlockedExchangeAdd(&k->a, -1) == 1) {
                ((void (*)(Ctl*))k->vt[0])(k);
                if (_InterlockedExchangeAdd(&k->b, -1) == 1)
                    ((void (*)(Ctl*))k->vt[1])(k);
            }
        }
    }
};
}

extern "C" void* sub_14128fae0(void* outNumber /* src: GUESS (medium) */, void* userId /* src: GUESS (medium) */) {
    SPHold s;
    bnet_UserRegistry_FindSession(&s, userId);
    if (s.p)
        bnet_Session_GetNumber400_Locked((void*)s.p, outNumber);
    else
        *(long long*)outNumber = s.p;
    return outNumber;
}
