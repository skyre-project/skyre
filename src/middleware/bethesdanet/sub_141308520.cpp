// name: bnet::Session::StartDestroy  // src: GUESS (confidence: low) (build a shared-ptr copy of *a1, look up an entry via the global at +0x1a70 (bnet::Client::StartOperation_Shared fills a 0x20-byte holder on the stack))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141308520: build a shared-ptr copy of *a1, look up an entry via the global at +0x1a70 (sub_1412fae90 fills a
// 0x20-byte holder on the stack), relink the holder's node under its critical section into a1->+0x48; returns a1.
// a2 is the (uninitialised) home slot of the caller's 2nd arg: retail passes its address to sub_141307a70.
#include <intrin.h>

namespace {
// Struct_141308520_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308520_c {
    unsigned char _pad_0[0x1A70];
    long long network;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_141308520_c) == 0x1A78, "Struct_141308520_c layout");
}

namespace {
// Struct_141308520_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308520_v2 {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141308520_v2) == 0xC, "Struct_141308520_v2 layout");
}

namespace {
// Struct_141308520_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308520_v6 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141308520_v6) == 0x18, "Struct_141308520_v6 layout");
}

namespace {
// Struct_141308520_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308520_v8 {
    unsigned char _pad_0[0x8];
    void* sessionSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141308520_v8) == 0x10, "Struct_141308520_v8 layout");
}

extern "C" void** bnet_Session_Make(void** out, void* payload);  // 141307a70
extern "C" void bnet_CriticalSection_Lock(void* cs);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0
extern "C" long long sub_1412fae90(long long self, long long a2, void** sharedRef);
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" long long sub_141309010(void** self);

namespace {
struct Holder {
    void* w0;
    void* a;  // +8
    void* ctrl;                         // +0x10
    void* c;                            // +0x18
    __forceinline ~Holder() { sub_141309010(&a); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141308520(void** object /* src: GUESS (low) */, void* a2) {
    bnet_Session_Make(object, &a2);
    unsigned long long copy[2];
    copy[0] = 0;
    copy[1] = 0;
    Struct_141308520_v2* controlBlock = (Struct_141308520_v2*)object[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->useCount);
        controlBlock = (Struct_141308520_v2*)object[1];
    }
    copy[0] = (unsigned long long)object[0];
    copy[1] = (unsigned long long)controlBlock;
    Struct_141308520_c* c = (Struct_141308520_c*)bnet_GetGlobalContext();
    Holder h;
    Holder* holder = (Holder*)sub_1412fae90(c->network, (long long)&h, (void**)copy);
    void** sessionSlot = (void**)((char*)object[0] + 0x48);
    sub_141309010(sessionSlot);
    Struct_141308520_v6* ctrl = (Struct_141308520_v6*)holder->ctrl;
    void* reloadedCtrl = ctrl;
    if (ctrl) {
        bnet_CriticalSection_Lock(&ctrl->lock);
        reloadedCtrl = holder->ctrl;
    }
    sessionSlot[1] = reloadedCtrl;
    Struct_141308520_v8* operationState = (Struct_141308520_v8*)holder->a;
    sessionSlot[0] = operationState;
    sessionSlot[2] = holder->c;
    if (operationState)
        operationState->sessionSlot = sessionSlot;
    holder->c = 0;
    holder->a = 0;
    holder->ctrl = 0;
    if (ctrl)
        bnet_CriticalSection_Unlock(&ctrl->lock);
    return object;
}
