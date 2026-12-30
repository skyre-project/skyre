// name: BSPlatform::BSUserContentHandler::~BSUserContentHandler  // src: GUESS (confidence: low) (destroys member at +0x38 via BSUserContent dtor, then two pointer-like members, reverse order)
// sub_1405f33f0: calls ~BSUserContent (sub_14125d0f0) on self+0x38, FreeBlockAndNull (sub_14010d6a0) on self+0x28, then tail-calls FreeBlockAndNull on self+0x8.

namespace {
// Struct_1405f33f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f33f0_self {
    unsigned char _pad_0[0x8];
    void* firstBuffer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* secondBuffer;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned char userContent[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f33f0_self) == 0x40, "Struct_1405f33f0_self layout");
}
struct UserContent;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(void* self);  // 14125d0f0

extern "C" void sub_1405f33f0(UserContent* self) {
    BSPlatform_BSUserContent_dtor_5d0f0(((Struct_1405f33f0_self*)self)->userContent);
    FreeBlockAndNull(&((Struct_1405f33f0_self*)self)->secondBuffer);
    return FreeBlockAndNull(&((Struct_1405f33f0_self*)self)->firstBuffer);
}
