// name: BSScrapArray_ClearEntries  // src: GUESS (confidence: low) (loops over count entries stride 0x68 calling a per-entry routine, then frees the buffer and zeroes t)
// sub_14079a000: if a1->[8] is set, call sub_140eb1100 on each *(a1+0x18) entry (stride 0x68), then sub_140ce11f0(a1), zero the count; tail-calls sub_140ce0ca0(a1+0x18).
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"

namespace {
// Struct_14079a000_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079a000_entries {
    unsigned char _pad_0[0x58];
    unsigned char name[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14079a000_entries) == 0x60, "Struct_14079a000_entries layout");
}

namespace {
// Struct_14079a000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079a000_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14079a000_self) == 0x20, "Struct_14079a000_self layout");
}
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* sub_14079a000(Struct_14079a000_self* self /* src: GUESS (medium) */) {
    try {
        Struct_14079a000_entries* entries = (Struct_14079a000_entries*)self->entries;  // src: GUESS (medium)
        int* count = (int*)&self->count;  // src: GUESS (medium)
        if (entries) {
            if (*count) {
                char* entry = (char*)&entries->name;  // src: GUESS (medium)
                unsigned long long remaining = (unsigned)*count;  // src: GUESS (medium)
                do {
                    BSFixedString_Release(entry);
                    entry += 0x68;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *count = 0;
        }
        return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
    } catch (...) {
        throw;
    }
}
