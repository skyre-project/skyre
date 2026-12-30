// name: bnet::TaskList::CancelAll_Locked_1412fb5d0  // src: GUESS (confidence: high) (under the lock at +0xE0 cancels all tasks)
// sub_1412fb5d0: acquire SRW lock at this+0xe0, call sub_141382940(this), release lock (guard).

namespace {
// Struct_1412fb5d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412fb5d0_a1 {
    unsigned char _pad_0[0xE0];
    unsigned char lock[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fb5d0_a1) == 0xE8, "Struct_1412fb5d0_a1 layout");
}
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void bnet_Operation_RemoveFinishedChildren(void* self);  // 141382940

extern "C" void sub_1412fb5d0(void* self /* src: GUESS (medium) */) {
    void* unkE0 = ((Struct_1412fb5d0_a1*)self)->lock;
    struct LockGuard {
        void* p;
        ~LockGuard() {
            if (p) ((void (*)(void*))bnet_SharedMutex_unlock)(p);
        }
    } g{unkE0};
    if (unkE0) ((void (*)(void*))bnet_SharedMutex_lock)(unkE0);
    bnet_Operation_RemoveFinishedChildren(self);
}
