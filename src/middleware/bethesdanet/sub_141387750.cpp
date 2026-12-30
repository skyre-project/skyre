// name: bnet::Operation::IsFinished_Locked_141387750  // src: GUESS (confidence: medium) (under the lock whether all child tasks are finished and the flag at +0x11 is set)
// Shared-lock(this+0xE0) guarded query: returns sub_141382d00(this) && this->byte[0x11].
#include <windows.h>

namespace {
// Struct_141387750_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387750_a1 {
    unsigned char _pad_0[0x11];
    unsigned char isCancelled[0xCF];          // 11  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141387750_a1) == 0xE8, "Struct_141387750_a1 layout");
}

extern "C" unsigned char bnet_Task_IsFinished(void*);  // 141382d00
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260

namespace {
struct SrwShared {
    void* p;
    __forceinline SrwShared(void* l) : p(l) {
        if (l) ((void (*)(void*))bnet_SharedMutex_lock_shared)(l);
    }
    __forceinline ~SrwShared() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141387750(Struct_141387750_a1* self /* src: GUESS (medium) */) {
    bool finishedFlag;
    {
        SrwShared g((char*)&self->lock);
        finishedFlag = bnet_Task_IsFinished(self) != 0;
    }
    return finishedFlag && *(char*)&self->isCancelled;
}
