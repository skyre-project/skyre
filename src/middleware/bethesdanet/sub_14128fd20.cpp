// name: bnet::Account::IsUserLoggedIn  // src: GUESS (confidence: low) (resolve key via bnet::UserRegistry::Find, query bnet::User::GetState_Locked on the handle, then release the refcounted object)
// sub_14128fd20: resolve key via sub_1413050d0, query sub_1413052c0 on the handle, then release the refcounted object.
#include <intrin.h>

extern "C" unsigned int bnet_User_GetState_Locked(long long session);  // 1413052c0

namespace {
struct Out {
    void* obj;
    char* ctl;
    ~Out() {
        char* c = ctl;
        if (c) {
            if (_InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
                (*(void (**)(void*))(*(char**)c))(c);
                if (_InterlockedExchangeAdd((volatile long*)(c + 0xc), -1) == 1)
                    (*(void (**)(void*))(*(char**)c + 8))(c);
            }
        }
    }
};

extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0

}  // namespace

extern "C" unsigned int sub_14128fd20(unsigned long long key /* src: GUESS (medium) */) {
    Out g;
    bnet_UserRegistry_Find(&g, key);
    unsigned int v = g.obj ? bnet_User_GetState_Locked((long long)g.obj) : 0;
    return v;
}
