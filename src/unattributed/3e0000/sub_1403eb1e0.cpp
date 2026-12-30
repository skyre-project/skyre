// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (destroys each 16-byte element, resets the arena, zeroes the count, then tail-calls a helper)
// Clears a scrap array: destroys each 16-byte element at a1->data, resets the arena, zeroes a1->count, then tail-calls sub_140ce0ca0.
#include <stddef.h>

namespace {
// Struct_1403eb1e0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403eb1e0_arr {
    unsigned char _pad_0[0x8];
    char* elements;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403eb1e0_arr) == 0x20, "Struct_1403eb1e0_arr layout");
}

struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* sub_1403eb1e0(Struct_1403eb1e0_arr* arr /* src: GUESS (medium) */) {
    char* elements = arr->elements;  // src: GUESS (medium) data pointer at +0x8
    unsigned int* countPtr = (unsigned int*)&arr->count;  // src: GUESS (medium) count at +0x18
    try {
        if (elements) {
            if (*countPtr) {
                size_t remaining = (unsigned int)*countPtr;  // src: GUESS (medium)
                do {
                    BSFixedString_Release(elements);
                    elements += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(arr);
            *countPtr = 0;
        }
    } catch (...) {
        throw;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(countPtr);
}
