// name: bnet::Account::GetUserNumber  // src: GUESS (confidence: low) (fetch shared handle via bnet::UserRegistry::FindSession, query bnet::Session::GetNumber7F0_Locked if non-null, release control block, return u32)
// sub_1412900b0: fetch shared handle via sub_141306f00, query sub_141308b50 if non-null, release control block, return u32.
#include <windows.h>
#include <intrin.h>

extern "C" void* bnet_UserRegistry_FindSession(void* self, unsigned long long key);  // 141306f00
extern "C" unsigned int bnet_Session_GetNumber7F0_Locked(char* self);  // 141308b50

namespace {
struct Ref {
    void* obj;
    volatile long* cb;
    ~Ref() {
        char* b = (char*)cb;
        if (b) {
            if (_InterlockedExchangeAdd((volatile long*)(b + 8), -1) == 1) {
                (*(void (**)(char*))(*(char**)b))(b);
                if (_InterlockedExchangeAdd((volatile long*)(b + 12), -1) == 1)
                    (*(void (**)(char*))(*(char**)b + 8))(b);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1412900b0(unsigned long long a) {
    Ref r;
    bnet_UserRegistry_FindSession(&r, a);
    unsigned int sessionNumber = r.obj ? bnet_Session_GetNumber7F0_Locked((char*)r.obj) : 0;
    return sessionNumber;
}
