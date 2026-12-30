// name: CombatController::ResetCombatData  // src: GUESS (confidence: low) (conditionally tears down +0x8 sub-record, zeroes +0x408, calls a cleanup routine; purpose unclear)
// sub_1408af220: conditionally tears down sub-record at +0x8 via sub_140ce2900, clears +0x408, then calls sub_140ce0ca0.

namespace {
// Struct_1408af220_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408af220_self {
    int capacityAndFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* subRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x3F8];
    int unk408;  // 408
    unsigned char _pad_40C[0x4];
};
static_assert(sizeof(Struct_1408af220_self) == 0x410, "Struct_1408af220_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_1408af220(Struct_1408af220_self* obj /* src: GUESS (medium) */) {
    Struct_1408af220_self* self = obj;  // src: GUESS (medium)
    try {
        char* subRec = (char*)&self->subRec;  // src: GUESS (medium)
        // A non-negative flag at +0x0 means the sub-record pointer is loaded from +0x8.
        if (self->capacityAndFlags >= 0)
            subRec = (char*)self->subRec;
        if (subRec) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            self->unk408 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
