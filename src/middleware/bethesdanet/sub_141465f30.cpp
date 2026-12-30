// name: bnet::WebSocketJobFull::IsFinished_Locked  // src: GUESS (confidence: medium) (Shared-lock guarded predicate on object +0xe0 (SRW lock), returns bool)
// Shared-lock guarded predicate on object +0xe0 (SRW lock), returns bool.

namespace {
// Struct_141465f30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465f30_a1 {
    unsigned char _pad_0[0xE0];
    unsigned char lock[0x2168];        // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk2248;                      // 2248
    unsigned char _pad_2250[0x10];
    void* unk2260;  // 2260
    unsigned char _pad_2268[0x18];
    void* unk2280;  // 2280
};
static_assert(sizeof(Struct_141465f30_a1) == 0x2288, "Struct_141465f30_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" bool bnet_Task_IsFinished(void* self);  // 141382d00

namespace {
struct SharedLockGuard {
    void* p;
    __forceinline SharedLockGuard(void* q) : p(q) {
        if (q) ((void (*)(void*))bnet_SharedMutex_lock_shared)(q);
    }
    ~SharedLockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141465f30(Struct_141465f30_a1* self /* src: GUESS (medium) */) {
    bool finished;
    {
        SharedLockGuard g((char*)&self->lock);
        finished = bnet_Task_IsFinished(self);
    }
    return finished && self->unk2280 == 0 && self->unk2260 == 0 && self->unk2248 == 0;
}
