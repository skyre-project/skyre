// name: fk03_CopyStruct24ToOffset10  // src: GUESS (confidence: low) (copies 24 bytes from src into dst+0x10; no names or callers identify owner)
// sub_1411175f0: copies a 24-byte struct from [rdx] into [rcx + 0x10]

namespace {
// Struct_1411175f0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411175f0_dst {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411175f0_dst) == 0x18, "Struct_1411175f0_dst layout");
}

namespace {
struct Copy24 {
    char data[24];
};
}

extern "C" void sub_1411175f0(Struct_1411175f0_dst* dst, const Copy24* src) {
    *(Copy24*)dst->unk10 = *src;
}
