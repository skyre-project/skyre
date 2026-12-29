// name: bnet::Account::GetUserState  // src: GUESS (confidence: low) (resolve key into a shared holder, return code (0x11 if empty), release control block)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14128ff90: resolve key into a shared holder, return code (0x11 if empty), release control block.
#include <windows.h>
#include <intrin.h>

struct Out;
struct Ctrl {
    void** vt;
    volatile long use;
    volatile long weak;
};

extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" unsigned int bnet_User_GetLanguage_Locked(void* p);  // 1413054e0

namespace {
struct Holder {
    void* p;
    Ctrl* c;
    ~Holder() {
        Ctrl* k = c;
        if (k) {
            if (_InterlockedExchangeAdd(&k->use, -1) == 1) {
                (*(void (**)(Ctrl*))k->vt)(k);
                if (_InterlockedExchangeAdd(&k->weak, -1) == 1)
                    ((void (**)(Ctrl*))k->vt)[1](k);
            }
        }
    }
};
}

extern "C" unsigned int sub_14128ff90(unsigned long long key /* src: GUESS (medium) */) {
    Holder h;
    unsigned int language;
    bnet_UserRegistry_Find((Out*)&h, key);
    if (h.p)
        language = bnet_User_GetLanguage_Locked(h.p);
    else
        language = 0x11;
    return language;
}
