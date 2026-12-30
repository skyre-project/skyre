// name: BSPlatform::~BSPlatform  // src: GUESS (confidence: low) (releases three member sub-objects in sequence, then tail-calls a base teardown on self)
// sub_140a6dde0: calls three member teardown/init routines at this+0x50, +0x40, +0x28, then tail-jumps to sub_14125ad10(this).

namespace {
// Struct_140a6dde0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6dde0_self {
    unsigned char _pad_0[0x28];
    unsigned char version[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char title[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char files[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6dde0_self) == 0x58, "Struct_140a6dde0_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_140a6dde0(Struct_140a6dde0_self* self) {
    // Member sub-objects are released in this order before the final call on self.
    BSTArray_BSFixedString_dtor(&self->files);
    FreeBlockAndNull(&self->title);
    FreeBlockAndNull_Member08(&self->version);
    BSPlatform_ContentId_dtor(self);
}
