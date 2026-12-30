// name: MovementHandlerAgentDirectControl::GetLockedState  // src: GUESS (confidence: low) (takes read lock at this+0x50, returns embedded this+0x20 pointer, releases via guard dtor)
// sub_1407a2dc0: lock at this+0x50 acquired via sub_140ce3250, released via guard dtor if non-null; returns this+0x20
#include <windows.h>

namespace {
// Struct_1407a2dc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a2dc0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x30];          // 20  src: SHAPE (embedded object: address only)
    unsigned int lock;                 // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a2dc0_a1) == 0x54, "Struct_1407a2dc0_a1 layout");
}

extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

namespace {
struct LockGuard {
    void* p;
    ~LockGuard() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" void* sub_1407a2dc0(Struct_1407a2dc0_a1* state /* src: GUESS (low) */) {
    unsigned* lock = &state->lock;
    BSReadWriteLock_LockForRead(lock);
    LockGuard g;
    g.p = lock;
    return &state->unk20;
}
