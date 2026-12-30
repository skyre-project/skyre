// name: ResetRecordEntries  // src: GUESS (confidence: low) (clears count at +0x28 when a live entry exists, then calls a nullsub on that field)

namespace {
// Struct_140873c50_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140873c50_rec {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140873c50_rec) == 0x30, "Struct_140873c50_rec layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

// Conditionally resets a record's count at +0x28 (via sub_140ce2900 on live entries), then calls a nullsub with &rec->+0x28.
extern "C" void sub_140873c50(Struct_140873c50_rec* rec /* src: GUESS (low) */) {
    try {
        char* entry = (char*)&rec->entries;  // src: GUESS (medium)
        if (rec->capacity >= 0)
            entry = (char*)rec->entries;
        if (entry) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            rec->count = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(&rec->count);
}
