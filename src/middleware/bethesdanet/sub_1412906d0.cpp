// name: BSPlatform::GetAccountFlag_1412906d0  // src: GUESS (confidence: medium) (finds the account of an id and reads one of its flags; 0 without an account)
#include <intrin.h>
// sub_1412906d0: calls sub_141306f00 to fetch a (object, refcount) pair, returns sub_141308dc0(object) or 0, and releases the refcount.
extern "C" void bnet_UserRegistry_FindSession(void* out, char* self);  // 141306f00
extern "C" bool bnet_Session_HasText930_Locked(char* self);  // 141308dc0

extern "C" unsigned char sub_1412906d0(char* self) {
    struct Pair {
        void* a;
        volatile long* b;
    } p;
    unsigned char r;
    bnet_UserRegistry_FindSession(&p, self);
    if (p.a)
        r = bnet_Session_HasText930_Locked((char*)p.a);
    else
        r = 0;
    volatile long* v = p.b;
    if (v) {
        if (_InterlockedExchangeAdd(v + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)v))(v);
            if (_InterlockedExchangeAdd(v + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)v + 8))(v);
        }
    }
    return r;
}
