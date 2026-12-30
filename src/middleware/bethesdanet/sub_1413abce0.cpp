// name: bnet::SessionLogin::AddProgress  // src: GUESS (confidence: medium) (lock this+0x150, call DownloadStates::SetResult on this+0x188, add float accumulators at +0x148/+0x14c, unlock)
// sub_1413abce0: lock this+0x150, call sub_1414250e0 on this+0x188, add float accumulators at +0x148/+0x14c, unlock.
#include <windows.h>

namespace {
// Struct_1413abce0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413abce0_self {
    unsigned char _pad_0[0x148];
    float budget;                       // 148  src: GUESS (low)
    float budgetIncrement;                       // 14C  src: GUESS (low)
    unsigned char lock[0x38];         // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* results;                       // 188  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413abce0_self) == 0x190, "Struct_1413abce0_self layout");
}

namespace {
// Struct_1413abce0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413abce0_src {
    unsigned char _pad_0[0x18];
    void* errorKey;                        // 18  src: GUESS (medium)
    unsigned char errorDetails[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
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
    void* lk = &self->lock;
    LockGuard g = {0};
    if (lk) {
        ((void (*)(void*))bnet_SharedMutex_lock)(lk);
        g.l = lk;
    }
    bnet_SetStepResult(self->results, 4, src->errorKey, &src->errorDetails);
    self->budget = self->budgetIncrement + self->budget;
}
