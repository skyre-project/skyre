// name: bnet::FixedVector::Destroy_Inline_1413fc6a0  // src: GUESS (confidence: medium) (frees the block of each element inside the vector and clears it)
// sub_1413fc6a0: cloned from sub_14144b070 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1413fc6a0: for each 0x60-byte record in a1[0x20..], call hook on non-null first qword and zero 3 qwords
#include "global_names.h"  // global names

namespace {
// Struct_1413fc6a0_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1413fc6a0_e {
    unsigned char _pad_0[0x8];
    void* last;                        // 08  src: GUESS (low)
    void* end;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x48];
};
static_assert(sizeof(Struct_1413fc6a0_e) == 0x60, "Struct_1413fc6a0_e layout");
}

namespace {
// Struct_1413fc6a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fc6a0_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char entries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413fc6a0_a1) == 0x28, "Struct_1413fc6a0_a1 layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413fc6a0(Struct_1413fc6a0_a1* self /* src: GUESS (high) */) {
    unsigned long long i = 0;
    if (self->count) {
        Struct_1413fc6a0_e* e = (Struct_1413fc6a0_e*)&self->entries;
        do {
            if (*(void**)e) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(*(void**)e);
                }
                *(void**)e = 0;
                e->last = 0;
                e->end = 0;
            }
            ++i;
            ++e;
        } while (i < self->count);
    }
}
