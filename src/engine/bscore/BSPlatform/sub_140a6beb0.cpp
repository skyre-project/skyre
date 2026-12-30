// name: BSPlatform::~BSPlatform  // src: GUESS (confidence: low) (destroys member at this+0x28, then tail-calls base cleanup on self; destructor shape)
// sub_140a6beb0: calls sub_140ce7b10(this+0x28), then tail-jumps to sub_14125ad10(this).

namespace {
// Struct_140a6beb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6beb0_self {
    unsigned char _pad_0[0x28];
    unsigned char version[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6beb0_self) == 0x30, "Struct_140a6beb0_self layout");
}
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_140a6beb0(Struct_140a6beb0_self* self /* src: GUESS (medium) */) {
    FreeBlockAndNull_Member08(&self->version);
    return BSPlatform_ContentId_dtor(self);
}
