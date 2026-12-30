// name: ReleaseMembers  // src: GUESS (confidence: low) (calls cleanup on self+0x10, then self+8, then self; looks like member teardown)

namespace {
// Struct_14060ae00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060ae00_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060ae00_self) == 0x18, "Struct_14060ae00_self layout");
}
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_14060ae00(Struct_14060ae00_self* self) {
    BSPlatform_ContentId_dtor(&self->contentId);
    BSFixedString_Release(&self->unk08);
    BSFixedString_Release(self);
}
