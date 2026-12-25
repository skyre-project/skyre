// name: QuickSortByFloatKey  // src: GUESS (confidence: medium) (recursive quicksort on 0x38-byte elements comparing float at +0x30, swapping via memcpy-like helper)
// Quicksort over 0x38-byte elements ordered by float at +0x30.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140878640_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140878640_base_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140878640_base_el) == 0x38, "Struct_140878640_base_el layout");
}

// Opaque_140878640_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140878640_ctx;

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

namespace {
struct Elem {
    char pad[0x30];
    float key;
    char tail[0x4];
};
struct Array {
    Elem* data;
    uint64_t pad08;
    unsigned int size;
};
}

extern "C" void sub_140878640(Array* array /* src: GUESS (medium) */, Opaque_140878640_ctx* ctx /* src: GUESS (low) */, unsigned int first /* src: GUESS (medium) */, unsigned int last /* src: GUESS (medium) */) {
    char tmp1[0x38];  // src: GUESS (medium) scratch element for swap
    char tmp2[0x38];  // src: GUESS (medium) scratch element for pivot placement
    if (first < last) {
        unsigned int lo = first;  // src: GUESS (medium)
        do {
            // Hoare-style partition around the element at lo.
            Elem* base = array->data;  // src: GUESS (medium)
            unsigned int left = lo;  // src: GUESS (medium)
            unsigned int right = last;  // src: GUESS (medium)
            u64 lo_offset = (uint64_t)lo * 0x38;  // src: GUESS (medium)
            if (lo < last) {
                Elem* pivot_elem = (Elem*)((char*)base + lo_offset);  // src: GUESS (medium)
                for (;;) {
                    base = array->data;
                    float pivot = pivot_elem->key;  // src: GUESS (medium)
                    for (;;) {
                        Elem* right_elem = (Elem*)((Struct_140878640_base_el*)base)[(uint64_t)right].unk00;  // src: GUESS (medium)
                        if (pivot <= right_elem->key)
                            break;
                        --right;
                        if (left >= right)
                            goto partition_done;
                    }
                    Elem* left_elem;  // src: GUESS (medium)
                    for (;;) {
                        left_elem = (Elem*)((Struct_140878640_base_el*)base)[(uint64_t)left].unk00;
                        if (pivot > left_elem->key)
                            break;
                        ++left;
                        if (left >= right)
                            goto partition_done;
                    }
                    MemSwapViaTemp(left_elem, ((Struct_140878640_base_el*)base)[(uint64_t)right].unk00, tmp1, 0x38u);
                }
            }
        partition_done:
            MemSwapViaTemp((char*)base + lo_offset, ((Struct_140878640_base_el*)base)[(uint64_t)right].unk00, tmp2, 0x38u);
            if (right)
                sub_140878640(array, ctx, lo, right - 1);
            if (right >= array->size - 1)
                break;
            lo = right + 1;
        } while (lo < last);
    }
}
