// name: ReleaseCachedHandle  // src: GUESS (confidence: low) (conditionally calls sub_140ce2900 on rec, zeroes rec+0x10, then runs sub_140ce0ca0 on that field; lo)
// sub_1405449a0: conditional sub_140ce2900(rec) + zero rec->+0x10, then sub_140ce0ca0(rec+0x10)

namespace {
// Struct_1405449a0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405449a0_rec {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405449a0_rec) == 0x18, "Struct_1405449a0_rec layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_1405449a0(Struct_1405449a0_rec* rec /* src: GUESS (high) */) {
    char* target = (char*)&rec->entries;  // src: GUESS (medium)
    if (rec->capacity >= 0)
        target = (char*)rec->entries;
    try {
        if (target) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            rec->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&rec->count);
    } catch (...) {
        throw;
    }
}
