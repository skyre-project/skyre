// name: bnet::TaskList::CancelAll_Locked_1412fc300  // src: GUESS (confidence: high) (under the lock at +0xE0 cancels all tasks)
// sub_1412fc300: acquire SRW lock at this+0xe0, call sub_141382d40(this), release lock.

namespace {
// Struct_1412fc300_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fc300_a1 {
    unsigned char _pad_0[0xE0];
    unsigned char lock[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fc300_a1) == 0xE8, "Struct_1412fc300_a1 layout");
}
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void bnet_TaskList_TakeNewTasks_Thunk();  // 141382d40

namespace {
struct SrwLockScope {
    void* l;
    SrwLockScope(void* x) : l(x) {
        if (x) ((void (*)(void*))bnet_SharedMutex_lock)(x);
    }
    ~SrwLockScope() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock)(l);
    }
};
}

extern "C" void sub_1412fc300(Struct_1412fc300_a1* self /* src: GUESS (medium) */) {
    SrwLockScope g((char*)&self->lock);
    ((void (*)(void*))bnet_TaskList_TakeNewTasks_Thunk)(self);
}
