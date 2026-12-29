// name: ForwardToChildAndAccumulateCount  // src: GUESS (confidence: low) (loads child at self+0x298, calls its +0x10 function pointer, adds the result to child+8)

namespace {
// Struct_14105bde0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bde0_child {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14105bde0_child) == 0x18, "Struct_14105bde0_child layout");
}

namespace {
// Struct_14105bde0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bde0_self {
    unsigned char _pad_0[0x298];
    void* unk298;  // 298
};
static_assert(sizeof(Struct_14105bde0_self) == 0x2A0, "Struct_14105bde0_self layout");
}
extern "C" int sub_14105bde0(Struct_14105bde0_self* self, long long context /* src: GUESS (low) */) {
    Struct_14105bde0_child* child = (Struct_14105bde0_child*)self->unk298;  // src: GUESS (low)
    int one = 1;  // src: GUESS (medium)
    int delta = (((int (*)(char*, long long, int, int*, int))child->unk10))((char*)child, context, 1, &one, 1);  // src: GUESS (medium)
    child->unk08 += delta;
    return delta;  // src: GUESS (low)
}
