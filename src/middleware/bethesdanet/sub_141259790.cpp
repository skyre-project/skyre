// name: ThreeStrings::~ThreeStrings_141259790  // src: GUESS (confidence: medium) (Releases three embedded sub-objects at +0x38, +0x20 and +0x8 (last one tail-called))
// Releases three embedded sub-objects at +0x38, +0x20 and +0x8 (last one tail-called).

namespace {
// Struct_141259790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259790_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141259790_self) == 0x40, "Struct_141259790_self layout");
}
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690

extern "C" void sub_141259790(Struct_141259790_self* self) {
    BSTArray_BSString_dtor((char*)&self->unk38);
    BSTArray_BSString_dtor((char*)&self->unk20);
    BSTArray_BSString_dtor((char*)&self->unk08);
}
