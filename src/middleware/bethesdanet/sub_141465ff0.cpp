// name: bnet::Operation::IsFinished_Locked_141465ff0  // src: GUESS (confidence: medium) (under the lock whether all child tasks are finished and the flag at +0x11 is set)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141465ff0: take shared SRW lock at +0xE0, call sub_141382d00, release, return (r && byte[+0x11]).

namespace {
// Struct_141465ff0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465ff0_a1 {
    unsigned char _pad_0[0x11];
    unsigned char isCancelled;  // 11  src: GUESS (low)
    unsigned char _pad_12[0xCE];
    unsigned char lock[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141465ff0_a1) == 0xE8, "Struct_141465ff0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" bool bnet_Task_IsFinished(void*);  // 141382d00

namespace {
struct ShGuard {
    void* p;
    ~ShGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" bool sub_141465ff0(Struct_141465ff0_a1* self /* src: GUESS (medium) */) {
    ShGuard g;
    void* rbx = &self->lock;
    g.p = rbx;
    if (rbx) ((void (*)(void*))bnet_SharedMutex_lock_shared)(rbx);
    bool isFinished = bnet_Task_IsFinished(self);
    return isFinished && self->isCancelled;
}
