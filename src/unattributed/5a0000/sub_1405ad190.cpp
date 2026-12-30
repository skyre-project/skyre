#include <stddef.h>

namespace {
// Struct_1405ad190_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ad190_arr {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ad190_arr) == 0x20, "Struct_1405ad190_arr layout");
}
// name: BSTArray::Clear  // src: GUESS (confidence: medium) (destroys each 0x28-byte element, frees the buffer, zeroes the count at +0x18)
// sub_1405ad190: if array at +8 is non-null, destroy/clear its entries (count at +0x18), reset count, then tail-call sub_140ce0ca0(&count).
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0

extern "C" void* sub_1405ad190(Struct_1405ad190_arr* arr /* src: GUESS (medium) */) {
    try {
        // entries array at +0x8, elements are 0x28 bytes each
        char* entries = arr->entries;  // src: GUESS (medium)
        unsigned int* count = (unsigned int*)&arr->count;  // src: GUESS (medium)
        if (entries) {
            if (*count) {
                ptrdiff_t remaining = (unsigned int)*count;  // src: GUESS (medium)
                do {
                    BSPlatform_ContentId_dtor(entries);
                    entries += 0x28;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(arr);
            *count = 0;
        }
        return BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
}
