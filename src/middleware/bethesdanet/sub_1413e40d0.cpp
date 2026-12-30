// name: bnet::Operation::IsFinished_Locked_1413e40d0  // src: GUESS (confidence: medium) (under the lock whether all child tasks are finished and the flag at +0x11 is set)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413e40d0: shared-lock guarded check of sub_141382d00(this) && this->byte[0x11]
#include <windows.h>

namespace {
// Struct_1413e40d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e40d0_self {
    unsigned char _pad_0[0x11];
    unsigned char isCancelled;  // 11  src: GUESS (low)
    unsigned char _pad_12[0xCE];
    unsigned char lock[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e40d0_self) == 0xE8, "Struct_1413e40d0_self layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" bool bnet_Task_IsFinished(void* self);  // 141382d00

namespace {
struct SharedGuard {
    void* l;
    __forceinline SharedGuard(void* p) : l(p) {
        if (l) ((void (*)(void*))bnet_SharedMutex_lock_shared)(l);
    }
    __forceinline ~SharedGuard() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(l);
    }
};
}

extern "C" bool sub_1413e40d0(void* task /* src: GUESS (medium) */) {
    Struct_1413e40d0_self* self = (Struct_1413e40d0_self*)task;
    bool isFinished;
    {
        SharedGuard g((char*)&self->lock);
        isFinished = bnet_Task_IsFinished(task);
    }
    return isFinished && self->isCancelled;
}
