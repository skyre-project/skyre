// name: ResetRecordSlot  // src: GUESS (confidence: low) (conditionally calls sub_140ce2900 on rec, zeroes rec+0x10, then passes rec+0x10 to sub_140ce0ca0; lo)
// sub_14071c1d0: conditional reset of a record at +0x10 (calls sub_140ce2900 when a valid ptr is present), then tail-calls sub_140ce0ca0 on it.

namespace {
// Struct_14071c1d0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14071c1d0_rec {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14071c1d0_rec) == 0x18, "Struct_14071c1d0_rec layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_14071c1d0(Struct_14071c1d0_rec* rec /* src: GUESS (medium) */) {
    try {
        // target is the inline slot at +8 unless the flag at +0 is non-negative, then the pointer stored there
        char* target = (char*)&rec->entries;  // src: GUESS (low)
        if (rec->capacity >= 0)
            target = (char*)rec->entries;
        if (target) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            rec->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&rec->count);
    } catch (...) {
        throw;
    }
}
