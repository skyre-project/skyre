// name: bnet::JobShard::SwapSides_141348840  // src: GUESS (confidence: medium) (Enter CS(+0x10), enter CS(+0x50), toggle dword +8, leave CS(+0x50), leave CS(+0x10))
// Enter CS(+0x10), enter CS(+0x50), toggle dword +8, leave CS(+0x50), leave CS(+0x10).

namespace {
// Struct_141348840_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348840_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x40];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141348840_p) == 0x58, "Struct_141348840_p layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

typedef void (*CsFn)(void*);

extern "C" void sub_141348840(Struct_141348840_p* p) {
    ((CsFn)bnet_CriticalSection_Lock)(&p->unk10);
    ((CsFn)bnet_CriticalSection_Lock)(&p->unk50);
    p->unk08 ^= 1u;
    ((CsFn)bnet_CriticalSection_Unlock)(&p->unk50);
    ((CsFn)bnet_CriticalSection_Unlock)(&p->unk10);
}
