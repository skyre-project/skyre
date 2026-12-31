// name: bnet::SessionSteps::SetError  // src: GUESS (confidence: medium) (Under SRW lock at +0x150: call bnet::StateMachine::SetResult(this->+0x188, 5, a2->+0x10, &a2->+0x18), then this->+0x148 += this->+0x14C)
// Under SRW lock at +0x150: call sub_141425170(this->+0x188, 5, a2->+0x10, &a2->+0x18), then this->+0x148 += this->+0x14C.
#include <windows.h>

namespace {
// Struct_141433f70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433f70_a2 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141433f70_a2) == 0x20, "Struct_141433f70_a2 layout");
}

namespace {
// Struct_141433f70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433f70_self {
    unsigned char _pad_0[0x148];
    float progress;                       // 148  src: GUESS (medium)
    float progressStep;                       // 14C  src: GUESS (medium)
    unsigned char lock[0x38];         // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* operation;                       // 188  src: GUESS (low)
};
static_assert(sizeof(Struct_141433f70_self) == 0x190, "Struct_141433f70_self layout");
}

extern "C" void bnet_SharedMutex_lock() throw(...);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock() throw(...);  // 141382250
extern "C" void bnet_SetStepResult_25170(void*, unsigned int, void*, void*) throw(...);  // 141425170

namespace {
struct LockGuard {
    void* p;
    __forceinline LockGuard(void* l) : p(l) {
        if (l) ((void (*)(void*))bnet_SharedMutex_lock)(l);
    }
    __forceinline ~LockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    }
};
}

extern "C" void sub_141433f70(Struct_141433f70_self* self, Struct_141433f70_a2* result /* src: GUESS (medium) */) throw(...) {
    LockGuard g((char*)&self->lock);
    bnet_SetStepResult_25170(self->operation, 5u, result->unk10, &result->unk18);
    self->progress = self->progressStep + self->progress;
}
