// name: TwoBlocks::~TwoBlocks_14127a640  // src: GUESS (confidence: medium) (frees the block at +0x10 and the block at 0)
// sub_14127a640: calls sub_14010d6a0 on this+0x10, then tail-calls it on this.

namespace {
// Struct_14127a640_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127a640_p {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14127a640_p) == 0x18, "Struct_14127a640_p layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_14127a640(Struct_14127a640_p* p) {
    FreeBlockAndNull((void**)&p->unk10);
    FreeBlockAndNull((void**)p);
}
