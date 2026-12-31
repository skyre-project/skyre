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
    float progress;                       // 148  src: GUESS (medium)
    float progressStep;                       // 14C  src: GUESS (medium)
    unsigned char lock[0x38];         // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* operation;                       // 188  src: GUESS (low)
};
static_assert(sizeof(Struct_141434000_self) == 0x190, "Struct_141434000_self layout");
}

extern "C" void bnet_SharedMutex_lock() throw(...);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock() throw(...);  // 141382250
extern "C" void bnet_SetStepResult(void*, int, void*, void*) throw(...);  // 1414250e0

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

extern "C" void sub_141434000(Struct_141434000_self* self /* src: GUESS (medium) */, Struct_141434000_arg* arg) throw(...) {
    LockGuard g((char*)&self->lock);
    bnet_SetStepResult(self->operation, 4, arg->unk18, &arg->unk20);
    self->progress = self->progressStep + self->progress;
}
