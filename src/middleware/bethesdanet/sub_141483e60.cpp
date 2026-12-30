// name: bnet::SSPIChannelHandler::IsFinished_Locked  // src: GUESS (confidence: medium) (take shared SRW lock at this+0xE0, query bnet::Task::IsFinished(this), release via guard, return ok && two fields null)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141483e60: take shared SRW lock at this+0xE0, query sub_141382d00(this), release via guard, return ok && two fields null.

namespace {
// Struct_141483e60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141483e60_self {
    unsigned char _pad_0[0xE0];
    unsigned char lock[0x1160];        // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk1240;                      // 1240
    unsigned char _pad_1248[0x10];
    void* unk1258;  // 1258
};
static_assert(sizeof(Struct_141483e60_self) == 0x1260, "Struct_141483e60_self layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" bool bnet_Task_IsFinished(void* self);  // 141382d00

namespace {
struct ShGuard {
    void* p;
    __forceinline ShGuard(void* l) : p(l) {
        if (l)
            ((void (*)(void*))bnet_SharedMutex_lock_shared)(l);
    }
    __forceinline ~ShGuard() {
        if (p)
            ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" bool sub_141483e60(void* task /* src: GUESS (medium) */) {
    Struct_141483e60_self* self = (Struct_141483e60_self*)task;
    bool r;
    {
        ShGuard g((char*)&self->lock);
        bool isFinished = bnet_Task_IsFinished(task);
        r = isFinished && self->unk1258 == 0 && self->unk1240 == 0;
    }
    return r;
}
