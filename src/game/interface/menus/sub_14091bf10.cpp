// name: ReleaseInlineOrHeapBuffer  // src: GUESS (confidence: low) (frees heap payload if bit 31 set, else inline buffer; clears +0x18 and calls nullsub)
// sub_14091bf10: conditional release of rec at +0x8 (or inline) then clear +0x18 and call nullsub on +0x18

namespace {
// Struct_14091bf10_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091bf10_rec {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14091bf10_rec) == 0x20, "Struct_14091bf10_rec layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_14091bf10(Struct_14091bf10_rec* rec /* src: GUESS (medium) */) {
    try {
        char* payload = (char*)&rec->unk08;  // src: GUESS (low) inline buffer unless flag bit 31 is set
        if (rec->unk00 >= 0)
            payload = (char*)rec->unk08;
        if (payload) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            rec->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&rec->unk18);
    } catch (...) {
        throw;
    }
}
