// name: bnet::SocketOperation::IsFinished_Locked  // src: GUESS (confidence: medium) (take shared SRW lock at this+0xe0, query bnet::Task::IsFinished, release, then test two fields)
// sub_14147a670: take shared SRW lock at this+0xe0, query sub_141382d00, release, then test two fields.
#include <windows.h>

namespace {
// Struct_14147a670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147a670_self {
    unsigned char _pad_0[0xE0];
    unsigned char lock[0xC8];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk1A8;                       // 1A8
    unsigned char _pad_1B0[0x8];
    void* unk1B8;  // 1B8
};
static_assert(sizeof(Struct_14147a670_self) == 0x1C0, "Struct_14147a670_self layout");
}

extern "C" void bnet_SharedMutex_lock_shared() throw(...);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared() throw(...);  // 141382260
extern "C" bool bnet_Task_IsFinished(void* self) throw(...);  // 141382d00

namespace {
struct SharedLockGuard {
    void* p;
    SharedLockGuard(void* l) : p(l) {
        if (p) ((void (*)(void*))&bnet_SharedMutex_lock_shared)(p);
    }
    ~SharedLockGuard() {
        if (p) ((void (*)(void*))&bnet_SharedMutex_unlock_shared)(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14147a670(Struct_14147a670_self* self) throw(...) {
    bool finished;
    {
        SharedLockGuard g((char*)&self->lock);
        finished = bnet_Task_IsFinished(self);
    }
    return finished && self->unk1A8 == 0 && self->unk1B8 == 0;
}
