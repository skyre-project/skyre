// name: CopyBlock24ToOffset28  // src: GUESS (confidence: low) (copies a 24-byte struct from src into dst+0x28; owner class unknown)
// sub_141117610: copies 24 bytes from *src into *(dst + 0x28)

namespace {
// Struct_141117610_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141117610_dst {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141117610_dst) == 0x30, "Struct_141117610_dst layout");
}
namespace {
struct Block24 {
    char data[24];
};
}  // namespace

extern "C" void sub_141117610(Struct_141117610_dst* dst, const Block24* src) {
    *(Block24*)dst->unk28 = *src;
}
