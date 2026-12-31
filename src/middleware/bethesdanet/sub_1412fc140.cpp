// name: bnet::TaskList::IsFinished_Locked  // src: GUESS (confidence: medium) (takes shared SRW lock at this+0xE0, calls bnet::Task::IsFinished(this), releases lock, returns its byte)
// sub_1412fc140: takes shared SRW lock at this+0xE0, calls sub_141382d00(this), releases lock, returns its byte.

namespace {
// Struct_1412fc140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fc140_a1 {
    unsigned char _pad_0[0xE0];
    unsigned char lock[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fc140_a1) == 0xE8, "Struct_1412fc140_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared() throw(...);  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared() throw(...);  // 141382260
extern "C" unsigned char bnet_Task_IsFinished(void* self) throw(...);  // 141382d00

namespace {
struct SharedLockGuard {
    void* p;
    explicit SharedLockGuard(void* q) : p(q) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock_shared)(p);
    }
    ~SharedLockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1412fc140(Struct_1412fc140_a1* task /* src: GUESS (medium) */) throw(...) {
    unsigned char v;
    {
        SharedLockGuard g((char*)&task->lock);
        v = bnet_Task_IsFinished(task);
    }
    return (unsigned int)(unsigned char)(v);
}
