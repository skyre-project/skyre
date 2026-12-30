// name: CopyIntFieldToTwoSubobjects  // src: GUESS (confidence: low) (reads source+0x14 once, writes it via sub_1409f6290 to self+0x38 and self+0x8; purpose unclear)
// Copies a2->[0x14] into a stack int and calls sub_1409f6290 on this+0x38, then this+0x8 (returns the latter).

namespace {
// Struct_1409e80c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e80c0_self {
    unsigned char _pad_0[0x8];
    unsigned char formSet[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char listSet[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409e80c0_self) == 0x40, "Struct_1409e80c0_self layout");
}

namespace {
// Struct_1409e80c0_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e80c0_source {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e80c0_source) == 0x18, "Struct_1409e80c0_source layout");
}
extern "C" __int64 BSTScatterTable_Remove_f6290(void* self, int* val);  // 1409f6290

extern "C" __int64 sub_1409e80c0(Struct_1409e80c0_self* self /* src: GUESS (medium) */, Struct_1409e80c0_source* source /* src: GUESS (medium) */) {
    int val = source->formID;  // src: GUESS (medium)
    BSTScatterTable_Remove_f6290(&self->listSet, &val);
    val = source->formID;
    return BSTScatterTable_Remove_f6290(&self->formSet, &val);
}
