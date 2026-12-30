// name: bnet::Account::StartDeviceAuthStatusRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from url /v1/device-auth with a token)
// sub_141320f10: cloned from sub_141323b00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141320f10: vtable-fetched holder dispatch into a1 (returns a1).
#include "global_names.h"  // global names

namespace {
// Struct_141320f10_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141320f10_m {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141320f10_m) == 0x1A78, "Struct_141320f10_m layout");
}
struct Holder;
namespace {
struct Cleanup {
    long long val;
    void (*fn)(long long);
    ~Cleanup() {
        if (fn) fn(val);
    }
};
struct Slot {
    long long val;
    void (*fn)(long long);
};
}
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" char* bnet_MakeOperation_AndQueueCallback_1f160(char* self, void* arg, Holder* h);  // 14131f160
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" long long bnet_Account_DeviceAuthStatusRequest_ctor(void* self, long long a, void* b);  // 1413b9480
extern "C" void bnet_DeleteObject_ede90(long long);  // 1412ede90
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" char* sub_141320f10(char* out /* src: GUESS (medium) */, long long sessionRef /* src: GUESS (medium) */, char* callback /* src: GUESS (medium) */) {
    bool t = bnet_Library_IsRunning();
    char* vt = *(char**)callback;
    if (!t) {
        Cleanup h;
        void* r = (*(void* (**)(void*, void*))(vt + 0x18))(callback, &h);
        bnet_MakeOperation_AndQueueCallback_1f160(out, (void*)0x1000000000006LL, (Holder*)r);
        return out;
    }
    Cleanup h15;
    void* rb = (*(void* (**)(void*, void*))(vt + 0x18))(callback, &h15);
    void* alloc = g_bnet_ModDetails_dtor_pItem(0x23040);
    Slot s;
    s.val = bnet_Account_DeviceAuthStatusRequest_ctor(alloc, sessionRef, rb);
    s.fn = bnet_DeleteObject_ede90;
    Struct_141320f10_m* m = (Struct_141320f10_m*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(m->network, out, &s);
    if (s.fn) s.fn(s.val);
    s.val = 0;
    return out;
}
