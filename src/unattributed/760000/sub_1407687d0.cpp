// name: ReleaseRecordSlot  // src: GUESS (confidence: low) (conditionally calls sub_140ce2900 then zeroes +0x28 and passes &rec+0x28 to a cleanup; no class cont)
// sub_1407687d0: conditional reset of record at +0x28, then call sub_140ce0ca0(&rec->+0x28)

namespace {
// Struct_1407687d0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407687d0_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1407687d0_base) == 0x30, "Struct_1407687d0_base layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_1407687d0(int* rec /* src: GUESS (medium) */) {
    try {
        Struct_1407687d0_base* base = (Struct_1407687d0_base*)rec;  // src: GUESS (medium)
        char* slot = (char*)&base->entries;  // src: GUESS (low)
        // A non-negative flag at rec[0] means the slot pointer at +8 is loaded from memory.
        if (rec[0] >= 0)
            slot = (char*)base->entries;
        if (slot) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
