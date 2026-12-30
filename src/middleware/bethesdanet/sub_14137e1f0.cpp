// name: bnet::FixedVector::Destroy_Inline_14137e1f0  // src: GUESS (confidence: medium) (frees the block of each element inside the vector and clears it)
// Iterates a 0x60-stride entry array at +0x20 (count at +0x18), releasing non-null entries via a global callback and zeroing them.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14137e1f0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14137e1f0_p {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (low)
    void* capacityEnd;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x48];
};
static_assert(sizeof(Struct_14137e1f0_p) == 0x60, "Struct_14137e1f0_p layout");
}

namespace {
// Struct_14137e1f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137e1f0_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char items[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137e1f0_a1) == 0x28, "Struct_14137e1f0_a1 layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14137e1f0(Struct_14137e1f0_a1* self /* src: GUESS (medium) */) {
    try {
        unsigned long long i = 0;
        if (self->count) {
            Struct_14137e1f0_p* p = (Struct_14137e1f0_p*)&self->items;
            do {
                if (*(void**)p) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        if (g_bnet_ModDetails_dtor_ptr)
                            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(*(void**)p);
                    }
                    *(void**)p = 0;
                    p->end = 0;
                    p->capacityEnd = 0;
                }
                ++i;
                ++p;
            } while (i < self->count);
        }
    } catch (...) {
        throw;
    }
}
