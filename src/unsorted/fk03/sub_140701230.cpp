// name: GetBaseFloatOrZero  // src: GUESS (confidence: low) (null-checks pointer at this+0x10, returns float at +0xD4 or 0.0f; meaning unknown)
// sub_140701230: returns *(float*)(*(char**)(this + 0x10) + 0xD4) or 0.0f if null

namespace {
struct Struct_140701230_p;
}

namespace {
// Struct_140701230_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140701230_a1 {
    unsigned char _pad_0[0x10];
    Struct_140701230_p* unk10;  // 10
};
static_assert(sizeof(Struct_140701230_a1) == 0x18, "Struct_140701230_a1 layout");
}

namespace {
// Struct_140701230_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140701230_p {
    unsigned char _pad_0[0xD4];
    float unkD4;  // D4
};
static_assert(sizeof(Struct_140701230_p) == 0xD8, "Struct_140701230_p layout");
}
extern "C" float sub_140701230(Struct_140701230_a1* holder /* src: GUESS (low) */) {
    Struct_140701230_p* p = holder->unk10;
    if (p)
        return p->unkD4;
    return 0.0f;
}
