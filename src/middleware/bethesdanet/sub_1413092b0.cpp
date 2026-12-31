// name: bnet::Session::Touch  // src: GUESS (confidence: medium) (Acquire SRW lock at this+0x18, store Xtime_get_ticks() into this+0xa8, release lock)
// Acquire SRW lock at this+0x18, store Xtime_get_ticks() into this+0xa8, release lock.

namespace {
// Struct_1413092b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413092b0_p {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x90];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long updateTicks;           // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1413092b0_p) == 0xB0, "Struct_1413092b0_p layout");
}
extern "C" void bnet_SharedMutex_lock() throw(...);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock() throw(...);  // 141382250
extern "C" unsigned long long crt_Xtime_get_ticks() throw(...);  // 1415a6ede

namespace {
struct LockGuard {
    void* l;
    ~LockGuard() {
        if (l)
            ((void (*)(void*))bnet_SharedMutex_unlock)(l);
    }
};
}

extern "C" void sub_1413092b0(Struct_1413092b0_p* p) {
    char* rbx = (char*)&p->lock;
    if (rbx)
        ((void (*)(void*))bnet_SharedMutex_lock)(rbx);
    LockGuard g = {rbx};
    p->updateTicks = crt_Xtime_get_ticks();
}
