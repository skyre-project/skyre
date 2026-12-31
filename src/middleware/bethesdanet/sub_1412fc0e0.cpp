// name: bnet::TaskList::CancelAll_Locked_1412fc0e0  // src: GUESS (confidence: high) (under the lock at +0xE0 cancels all tasks)
// sub_1412fc0e0: acquire SRW lock at this+0xE0 (if non-null), call sub_141382c70(this), release lock.

namespace {
// Struct_1412fc0e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fc0e0_a1 {
    unsigned char _pad_0[0xE0];
    unsigned char lock[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fc0e0_a1) == 0xE8, "Struct_1412fc0e0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock() throw(...);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock() throw(...);  // 141382250
extern "C" void bnet_TaskList_CancelAll(void*) throw(...);  // 141382c70

namespace {
struct LockGuard {
    void* p;
    __forceinline LockGuard(void* lk) : p(lk) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock)(p);
    }
    __forceinline ~LockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    }
};
}

extern "C" void sub_1412fc0e0(Struct_1412fc0e0_a1* self /* src: GUESS (medium) */) throw(...) {
    LockGuard g((char*)&self->lock);
    bnet_TaskList_CancelAll(self);
}
