// name: fk11_GetObjectIdFromHandle  // src: GUESS (confidence: low) (dereferences a1 twice, returns uint at offset 8 or 0 if null; folder class unknown)
// sub_14142a4b0: returns *(unsigned int*)(*a1 + 8) if *a1 is non-null, else 0.

namespace {
struct Struct_14142a4b0_p;
}

namespace {
// Struct_14142a4b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142a4b0_a1 {
    Struct_14142a4b0_p* unk00;  // 00
};
static_assert(sizeof(Struct_14142a4b0_a1) == 0x8, "Struct_14142a4b0_a1 layout");
}

namespace {
// Struct_14142a4b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142a4b0_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14142a4b0_p) == 0x10, "Struct_14142a4b0_p layout");
}
extern "C" unsigned int sub_14142a4b0(Struct_14142a4b0_a1* holder /* src: GUESS (medium) */) {
    Struct_14142a4b0_p* p = holder->unk00;
    if (p)
        return p->unk08;
    return 0;
}
