// name: bnet::JobShard::SwapSides_141348840  // src: GUESS (confidence: medium) (Enter CS(+0x10), enter CS(+0x50), toggle dword +8, leave CS(+0x50), leave CS(+0x10))
// Enter CS(+0x10), enter CS(+0x50), toggle dword +8, leave CS(+0x50), leave CS(+0x10).

namespace {
// Struct_141348840_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348840_p {
    unsigned char _pad_0[0x8];
    unsigned int activeIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char lock[0x40];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char otherLock[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141348840_p) == 0x58, "Struct_141348840_p layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

typedef void (*CsFn)(void*);

extern "C" void sub_141348840(Struct_141348840_p* p) {
    ((CsFn)bnet_CriticalSection_Lock)(&p->lock);
    ((CsFn)bnet_CriticalSection_Lock)(&p->otherLock);
    p->activeIndex ^= 1u;
    ((CsFn)bnet_CriticalSection_Unlock)(&p->otherLock);
    ((CsFn)bnet_CriticalSection_Unlock)(&p->lock);
}
