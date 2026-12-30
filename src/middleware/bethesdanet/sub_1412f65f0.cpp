// name: bnet::StartSessionRequest_1412f65f0  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412f65f0: builds and dispatches a deferred task via sub_1413485b0, then releases two shared refs
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f65f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f65f0_obj {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f65f0_obj) == 0x1A78, "Struct_1412f65f0_obj layout");
}

extern "C" unsigned long long crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void bnet_SharedOperation_GetUser(void* self, void* out);  // 141305700
extern "C" void bnet_User_GetSharedSession_Locked(void* self, void* out);  // 1413059b0
extern "C" unsigned char bnet_Session_HasText18_Locked(void* self);  // 141308e30
extern "C" void* bnet_Session_GetText_Locked_08c10(void* self);  // 141308c10
extern "C" void* bnet_User_GetText_Locked_051c0(void* self);  // 1413051c0
extern "C" void* bnet_User_GetPersistentUuid(void* self);  // 141305620
extern "C" void* bnet_SessionRequest_ctor_811a0(void*, __int64, __int64, __int64, __int64, __int64, unsigned int, void*, void*, void*, __int64);  // 1413811a0
extern "C" void bnet_DeleteObject_ede90(__int64);  // 1412ede90
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* (*DAT_143356368)(unsigned long);

namespace {
struct SP {
    __int64 p;
    volatile long* c;
};
struct SpRef {
    SP* s;
    ~SpRef() {
        volatile long* c = s->c;
        if (c && _InterlockedExchangeAdd(c + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)c))(c);
            if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)c + 8))(c);
        }
    }
};
struct Thunk {
    __int64 arg;
    void (*fn)(__int64);
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412f65f0(__int64 self /* src: GUESS (medium) */, __int64 source /* src: GUESS (medium) */, __int64 eventType /* src: GUESS (medium) */, __int64 a4, __int64 unusedArg /* src: GUESS (low) */, __int64 a6, __int64 factory /* src: GUESS (medium) */) {
    SP s26;
    SP s28;
    SpRef g28{&s28};
    SpRef g26{&s26};
    Thunk t22;
    Thunk t24;

    unsigned long long ticks = crt_Xtime_get_ticks();
    bnet_SharedOperation_GetUser((void*)source, &s28);
    void* user = (void*)s28.p;
    bnet_User_GetSharedSession_Locked((void*)s28.p, &s26);
    void* text;
    if (s26.p && bnet_Session_HasText18_Locked((void*)s26.p))
        text = bnet_Session_GetText_Locked_08c10((void*)s26.p);
    else
        text = 0;
    void* userText = bnet_User_GetText_Locked_051c0(user);
    void* persistentUuid = bnet_User_GetPersistentUuid(user);
    __int64 callback = (*(__int64 (**)(void*, void*))(*(char**)factory + 0x18))((void*)factory, &t24);
    void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);
    t22.arg = (__int64)bnet_SessionRequest_ctor_811a0(mem, eventType, a4, a6, 0, ticks, 0u, persistentUuid, userText, text, callback);
    t22.fn = bnet_DeleteObject_ede90;
    Struct_1412f65f0_obj* obj = (Struct_1412f65f0_obj*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(obj->network, (void*)self, &t22);
    if (t22.fn)
        t22.fn(t22.arg);
    t22.arg = 0;
    if (t24.fn)
        t24.fn(t24.arg);
    t24.arg = 0;
    return self;
}
