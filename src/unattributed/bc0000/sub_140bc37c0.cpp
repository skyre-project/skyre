// name: ScrapArray::Clear  // src: GUESS (confidence: medium) (walks 0x10-byte entries releasing each pair, frees buffer via sub_140ce11f0, zeroes count at +0x18)
// sub_140bc37c0: walk a1's 0x10-byte entry array calling sub_140eb1100 on each pair, release via sub_140ce11f0, zero the count, tail-call sub_140ce0ca0(&a1->count).

namespace {
// Struct_140bc37c0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc37c0_arr {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140bc37c0_arr) == 0x10, "Struct_140bc37c0_arr layout");
}
#include "types/_nested.h"

namespace {
// Struct_140bc37c0_arr_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc37c0_arr_3 {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc37c0_arr_3) == 0x1C, "Struct_140bc37c0_arr_3 layout");
}

namespace {
// Struct_140bc37c0_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc37c0_arr_2 {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc37c0_arr_2) == 0x10, "Struct_140bc37c0_arr_2 layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
struct BSStringPool__Entry;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* sub_140bc37c0(Struct_140bc37c0_arr_2* arr /* src: GUESS (medium) raw byte base of the array object */) {
    char* entry;  // src: GUESS (medium) current 0x10-byte entry
    unsigned int* count;  // src: GUESS (high) count at offset 0x18, zeroed at the end
    try {
        entry = arr->entries;
        count = &((Struct_140bc37c0_arr_3*)arr)->count;
        if (entry) {
            if (*count) {
                unsigned int remaining = *count;  // src: GUESS (high) loop counter
                do {
                    // each entry holds two sub-objects, released in pairs
                    BSFixedString_Release(entry + 0x8);
                    BSFixedString_Release(entry);
                    entry += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(arr);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
}
