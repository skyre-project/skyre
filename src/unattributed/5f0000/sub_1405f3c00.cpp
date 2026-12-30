// name: ReleaseSubobjects  // src: GUESS (confidence: low) (tears down member at +0x38, then smart-pointer releases at +0x28 and +0x8; likely a destructor body)
// sub_1405f3c00: destroys subobjects at +0x38, +0x28, then tail-calls release on +0x8.

namespace {
// Struct_1405f3c00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f3c00_self {
    unsigned char _pad_0[0x8];
    void* firstBuffer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* secondBuffer;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned char modDetails[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3c00_self) == 0x40, "Struct_1405f3c00_self layout");
}

// Opaque_1405f3c00_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f3c00_self;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSPlatform_ModDetails_dtor(void* p);  // 1405fc5c0

extern "C" void sub_1405f3c00(Opaque_1405f3c00_self* self) {
    BSPlatform_ModDetails_dtor(((Struct_1405f3c00_self*)self)->modDetails);
    FreeBlockAndNull(&((Struct_1405f3c00_self*)self)->secondBuffer);
    FreeBlockAndNull(&((Struct_1405f3c00_self*)self)->firstBuffer);
}
