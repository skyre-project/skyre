// name: TwoBlocks::~TwoBlocks_14126ee10  // src: GUESS (confidence: medium) (frees the block at +0x10 and the block at 0)

namespace {
// Struct_14126ee10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126ee10_p {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14126ee10_p) == 0x18, "Struct_14126ee10_p layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_14126ee10(Struct_14126ee10_p* p) {
    FreeBlockAndNull((void**)&p->unk10);
    FreeBlockAndNull((void**)p);
}
