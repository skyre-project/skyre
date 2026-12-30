// name: bnet::Mods::ReleaseNote::ReleaseNote_Move  // src: GUESS (confidence: low) (Copies sub-objects at +0x00, +0x48, +0x98 via FixedString::FixedString_Move_14130c6e0 and the qword at +0x90; returns dst)
// Copies sub-objects at +0x00, +0x48, +0x98 via sub_14130c6e0 and the qword at +0x90; returns dst.

namespace {
// Struct_1413f2960_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2960_dst {
    unsigned char _pad_0[0x48];
    long long secondText;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x40];
    long long unk90;                    // 90
    long long thirdText;                    // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f2960_dst) == 0xA0, "Struct_1413f2960_dst layout");
}

namespace {
// Struct_1413f2960_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2960_src {
    unsigned char _pad_0[0x48];
    long long secondText;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x40];
    long long unk90;                    // 90
    long long thirdText;                    // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f2960_src) == 0xA0, "Struct_1413f2960_src layout");
}
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0

extern "C" void* sub_1413f2960(Struct_1413f2960_dst* dst, Struct_1413f2960_src* src) {
    FixedString_FixedString_Move_0c6e0((long long*)dst, (long long*)src);
    FixedString_FixedString_Move_0c6e0(&dst->secondText, &src->secondText);
    dst->unk90 = src->unk90;
    FixedString_FixedString_Move_0c6e0(&dst->thirdText, &src->thirdText);
    return dst;
}
