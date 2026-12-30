// name: BSTSmallArray<void*,128>::~BSTSmallArray  // src: GUESS (confidence: medium) (releases the buffer, inline or on the heap, and sets the size at +0x408 to 0)
// sub_1408ba2d0: conditional teardown of record at a1 (sub_140ce2900 if list head non-null, zero count at +0x408), then sub_140ce0ca0(a1+0x408)

namespace {
// Struct_1408ba2d0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ba2d0_rec {
    int allocFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* listHead;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x3F8];
    int count;  // 408  src: GUESS (medium)
    unsigned char _pad_40C[0x4];
};
static_assert(sizeof(Struct_1408ba2d0_rec) == 0x410, "Struct_1408ba2d0_rec layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_1408ba2d0(Struct_1408ba2d0_rec* rec /* src: GUESS (medium) */) {
    try {
        // Pick the list head: inline at +8, or a pointer stored there when the flag at +0 is non-negative.
        char* listHead = (char*)&rec->listHead;  // src: GUESS (medium)
        if (rec->allocFlags >= 0)
            listHead = (char*)rec->listHead;
        char* countSlot;  // src: GUESS (low)
        if (listHead) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            countSlot = (char*)&rec->count;
            rec->count = 0;
        } else {
            countSlot = (char*)&rec->count;
        }
        BSTArrayBase_dtor_e0ca0(countSlot);
    } catch (...) {
        throw;
    }
}
