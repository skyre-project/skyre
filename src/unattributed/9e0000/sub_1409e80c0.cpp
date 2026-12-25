// name: CopyIntFieldToTwoSubobjects  // src: GUESS (confidence: low) (reads source+0x14 once, writes it via sub_1409f6290 to self+0x38 and self+0x8; purpose unclear)
// Copies a2->[0x14] into a stack int and calls sub_1409f6290 on this+0x38, then this+0x8 (returns the latter).

namespace {
// Struct_1409e80c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e80c0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e80c0_self) == 0x40, "Struct_1409e80c0_self layout");
}

namespace {
// Struct_1409e80c0_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e80c0_source {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1409e80c0_source) == 0x18, "Struct_1409e80c0_source layout");
}
extern "C" __int64 BSTScatterTable_Remove_f6290(void* self, int* val);  // 1409f6290

extern "C" __int64 sub_1409e80c0(Struct_1409e80c0_self* self /* src: GUESS (medium) */, Struct_1409e80c0_source* source /* src: GUESS (medium) */) {
    int val = source->unk14;  // src: GUESS (medium)
    BSTScatterTable_Remove_f6290(&self->unk38, &val);
    val = source->unk14;
    return BSTScatterTable_Remove_f6290(&self->unk08, &val);
}
