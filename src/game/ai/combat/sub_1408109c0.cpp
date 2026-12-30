// name: CombatController_ForwardRecord  // src: GUESS (confidence: low) (thin wrapper forwarding self+0x38 with record pointer and its +8 id field to sub_1408109f0)
// sub_1408109c0: stores a2 and *(int*)(a2+8) into stack temps and forwards to sub_1408109f0(a1+0x38, ...).

namespace {
// Struct_1408109c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408109c0_self {
    unsigned char _pad_0[0x38];
    unsigned char records[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408109c0_self) == 0x40, "Struct_1408109c0_self layout");
}

namespace {
// Struct_1408109c0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408109c0_record {
    unsigned char _pad_0[0x8];
    int recordId;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408109c0_record) == 0x10, "Struct_1408109c0_record layout");
}
extern "C" __int64 BSTScatterTable_Insert_109f0(void* a, int* b, __int64* c, char* d);  // 1408109f0

extern "C" __int64 sub_1408109c0(Struct_1408109c0_self* self /* src: GUESS (medium) */, Struct_1408109c0_record* record /* src: GUESS (low) */) {
    Struct_1408109c0_record* recordCopy = record;  // src: GUESS (medium) copy of the pointer-sized argument, passed by address
    int recordId = record->recordId;  // src: GUESS (low) 32-bit field at +8 of the record
    char scratch;  // src: GUESS (medium) unused out-slot passed to the callee
    return BSTScatterTable_Insert_109f0(&self->records, &recordId, (__int64*)&recordCopy, &scratch);
}
