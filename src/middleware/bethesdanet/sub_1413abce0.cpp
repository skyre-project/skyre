// name: bnet::SessionLogin::AddProgress  // src: GUESS (confidence: medium) (lock this+0x150, call DownloadStates::SetResult on this+0x188, add float accumulators at +0x148/+0x14c, unlock)
// sub_1413abce0: lock this+0x150, call sub_1414250e0 on this+0x188, add float accumulators at +0x148/+0x14c, unlock.
#include <windows.h>

namespace {
// Struct_1413abce0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413abce0_self {
    unsigned char _pad_0[0x148];
    float unk148;                       // 148
    float unk14C;                       // 14C
    unsigned char unk150[0x38];         // 150  src: SHAPE (embedded object: address only)
    void* unk188;                       // 188
};
static_assert(sizeof(Struct_1413abce0_self) == 0x190, "Struct_1413abce0_self layout");
}

namespace {
// Struct_1413abce0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413abce0_src {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413abce0_src) == 0x28, "Struct_1413abce0_src layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void bnet_SetStepResult(void* ctx, int kind, void* p, void* q);  // 1414250e0

namespace {
struct LockGuard {
    void* l;
    ~LockGuard() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock)(l);
    }
};
}

extern "C" void sub_1413abce0(Struct_1413abce0_self* self, Struct_1413abce0_src* src) {
    void* lk = &self->unk150;
    LockGuard g = {0};
    if (lk) {
        ((void (*)(void*))bnet_SharedMutex_lock)(lk);
        g.l = lk;
    }
    bnet_SetStepResult(self->unk188, 4, src->unk18, &src->unk20);
    self->unk148 = self->unk14C + self->unk148;
}
