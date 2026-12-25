// name: ProcessChildWithCounter  // src: GUESS (confidence: low) (loads child at self+0x2a0, virtual call at slot 0x18, adds result to child+8)

namespace {
// Struct_140fb46a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb46a0_self {
    unsigned char _pad_0[0x2A0];
    void* unk2A0;  // 2A0
};
static_assert(sizeof(Struct_140fb46a0_self) == 0x2A8, "Struct_140fb46a0_self layout");
}

namespace {
// Struct_140fb46a0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb46a0_child {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140fb46a0_child) == 0x20, "Struct_140fb46a0_child layout");
}
extern "C" int sub_140fb46a0(Struct_140fb46a0_self* self /* src: GUESS (medium) */, long long key /* src: GUESS (low) */) {
    Struct_140fb46a0_child* child = (Struct_140fb46a0_child*)self->unk2A0;  // src: GUESS (medium)
    int value = 4;  // src: GUESS (low)
    // Virtual call on child; the result is added to the counter at child + 8.
    int result = (((int (*)(void*, long long, int, int*, int))child->unk18))(child, key, 4, &value, 1);  // src: GUESS (medium)
    child->unk08 += result;
    return result;
}
