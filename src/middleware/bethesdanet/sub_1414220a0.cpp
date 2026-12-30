// name: Struct_1414220a0_Shape::IsFlaggedWithoutOwner  // src: GUESS (confidence: low) (name only; the packet gives no callers or RTTI, and the function is a plain predicate on two fields)
// sub_1414220a0: returns true when the byte at +0x11 is set and the pointer at +0x50 is null; otherwise false.

namespace {
// Struct_1414220a0_record: the fields this predicate reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_1414220a0_record {
    unsigned char _pad_0[0x11];
    unsigned char isCancelled;  // 11  // src: GUESS (confidence: low) (nonzero flag); name src: GUESS (low)
    unsigned char _pad_12[0x3E];
    void* request;  // 50  // src: GUESS (confidence: low) (null when no owner is set); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414220a0_record) == 0x58, "Struct_1414220a0_record layout");
}

extern "C" bool sub_1414220a0(Struct_1414220a0_record* record /* src: GUESS (high) */) {
    return record->isCancelled != 0 && record->request == nullptr;
}
