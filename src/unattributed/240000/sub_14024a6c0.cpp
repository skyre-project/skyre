// name: `anonymous namespace'::MiscStat::~MiscStat  // src: FO4_PDB (order: between 14024a600 and 14024acc0; same size, bytes alike, no other candidate close; FO4 size 31, here 31)
// sub_14024a6c0 -- sub_140eb1100(p+8); tail-call sub_140eb1100(p).

namespace {
// Struct_14024a6c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024a6c0_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14024a6c0_p) == 0x10, "Struct_14024a6c0_p layout");
}
extern "C" void BSFixedString_Release(void* p);  // 140eb1100

extern "C" void sub_14024a6c0(Struct_14024a6c0_p* p) {
    BSFixedString_Release(&p->unk08);
    BSFixedString_Release(p);
}
