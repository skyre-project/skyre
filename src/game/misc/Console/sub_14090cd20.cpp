// name: ScrapArray_Clear  // src: GUESS (confidence: low) (loops over 16-byte entries calling a per-entry release, frees the buffer, zeroes the count; the Cons)
// sub_14090cd20: if array at +8 non-null, call sub_14010d6a0 per 16-byte entry (count at +0x18), release via sub_140ce11f0, zero count; tail-call sub_140ce0ca0(&count).

namespace {
// Struct_14090cd20_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090cd20_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14090cd20_base) == 0x20, "Struct_14090cd20_base layout");
}
struct ScrapArray;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14090cd20(ScrapArray* arr /* src: GUESS (medium) */) {
    Struct_14090cd20_base* base = (Struct_14090cd20_base*)arr;
    void** entries = (void**)base->entries;  // src: GUESS (medium)
    unsigned int* count = (unsigned int*)&base->entryCount;  // src: GUESS (medium)
    try {
        if (entries) {
            if (*count) {
                size_t remaining = *count;  // src: GUESS (medium)
                do {
                    // each entry is 16 bytes (two pointers); sub_14010d6a0 is FreeBlockAndNull
                    FreeBlockAndNull(entries);
                    entries += 2;
                    --remaining;
                } while (remaining);
            }
            // sub_140ce11f0 is BSScrapArray::Clear
            BSScrapArrayAllocator_Deallocate(arr);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
