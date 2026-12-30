// name: bnet::Operation::IsFinished_Locked_1412fc1a0  // src: GUESS (confidence: medium) (under the lock whether all child tasks are finished and the flag at +0x11 is set)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412fc1a0: SRW-lock-shared guarded check of sub_141382d00 result and byte at +0x11.

namespace {
// Struct_1412fc1a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fc1a0_a1 {
    unsigned char _pad_0[0x11];
    unsigned char isCancelled[0xCF];          // 11  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fc1a0_a1) == 0xE8, "Struct_1412fc1a0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" bool bnet_Task_IsFinished(void* self);  // 141382d00

extern "C" bool sub_1412fc1a0(Struct_1412fc1a0_a1* self /* src: GUESS (medium) */) {
    void* lk = &self->lock;
    if (lk)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(lk);
    bool isFinished = bnet_Task_IsFinished(self);
    if (lk)
        ((void (*)(void*))bnet_SharedMutex_unlock_shared)(lk);
    return isFinished && *(unsigned char*)&self->isCancelled != 0;
}
