// name: bnet::JobShard::SwapSides_1412ff170  // src: GUESS (confidence: medium) (enter two critical sections at a1+0x10/a1+0x50, toggle a1+8, leave both)
// sub_1412ff170: enter two critical sections at a1+0x10/a1+0x50, toggle a1+8, leave both.

namespace {
// Struct_1412ff170_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ff170_a1 {
    unsigned char _pad_0[0x8];
    unsigned int activeIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char lock[0x40];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char otherLock[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412ff170_a1) == 0x58, "Struct_1412ff170_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

extern "C" void sub_1412ff170(Struct_1412ff170_a1* self /* src: GUESS (medium) */) {
    ((void (*)(void*))bnet_CriticalSection_Lock)(&self->lock);
    ((void (*)(void*))bnet_CriticalSection_Lock)(&self->otherLock);
    self->activeIndex ^= 1u;
    ((void (*)(void*))bnet_CriticalSection_Unlock)(&self->otherLock);
    ((void (*)(void*))bnet_CriticalSection_Unlock)(&self->lock);
}
