// name: bnet::SessionSteps::SetStepResult  // src: GUESS (confidence: medium) (Locks this+0x150, forwards a2 data to DownloadStates::SetResult, adds this+0x14c into this+0x148, then unlocks)
// Locks this+0x150, forwards a2 data to sub_1414250e0, adds this+0x14c into this+0x148, then unlocks.
#include <windows.h>

namespace {
// Struct_141434000_arg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141434000_arg {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141434000_arg) == 0x28, "Struct_141434000_arg layout");
}

namespace {
// Struct_141434000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141434000_self {
    unsigned char _pad_0[0x148];
    float unk148;                       // 148
    float unk14C;                       // 14C
    unsigned char unk150[0x38];         // 150  src: SHAPE (embedded object: address only)
    void* unk188;                       // 188
};
static_assert(sizeof(Struct_141434000_self) == 0x190, "Struct_141434000_self layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void bnet_SetStepResult(void*, int, void*, void*);  // 1414250e0

namespace {
struct LockGuard {
    void* p;
    LockGuard(void* q) : p(q) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock)(p);
    }
    ~LockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    }
};
}

extern "C" void sub_141434000(Struct_141434000_self* self /* src: GUESS (medium) */, Struct_141434000_arg* arg) {
    LockGuard g((char*)&self->unk150);
    bnet_SetStepResult(self->unk188, 4, arg->unk18, &arg->unk20);
    self->unk148 = self->unk14C + self->unk148;
}
