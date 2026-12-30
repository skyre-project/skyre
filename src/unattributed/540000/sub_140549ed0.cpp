// name: BSScrapArray_Clear  // src: GUESS (confidence: low) (loops over 0x20-byte elements calling a per-element routine, then resets the count to zero)
// sub_140549ed0: cloned from sub_1403ba7f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Clears a 0x20-element array at a1+8 (count at +0x18) via a scope guard, then tail-calls sub_140ce0ca0(&count).
#include "types/_nested.h"

namespace {
// Struct_140549ed0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140549ed0_arr {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140549ed0_arr) == 0x20, "Struct_140549ed0_arr layout");
}
struct ScrapArray;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release, applied per element
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear, run by the guard on scope exit

namespace {
struct ArrGuard {
    ScrapArray* a;  // src: GUESS (medium)
    unsigned* cnt;  // src: GUESS (medium)
    ~ArrGuard() {
        BSScrapArrayAllocator_Deallocate(a);
        *cnt = 0;
    }
};
}

extern "C" void* sub_140549ed0(ScrapArray* arr /* src: GUESS (medium) */) {
    char* elems = ((Struct_140549ed0_arr*)arr)->entries;  // src: GUESS (medium)
    unsigned* count = &((Struct_140549ed0_arr*)arr)->count;  // src: GUESS (medium)
    if (elems) {
        ArrGuard g{arr, count};
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium)
            do {
                BSFixedString_Release(elems);
                elems += 0x20;
                --remaining;
            } while (remaining);
        }
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
}
