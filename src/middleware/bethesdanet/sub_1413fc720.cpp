// name: bnet::FixedVector<0xA0>::Destroy_Inline  // src: GUESS (confidence: medium) (for each 0xa0-byte record in a1[0x20..], release non-null ptr via hook and zero 3 qwords)
// sub_1413fc720: for each 0xa0-byte record in a1[0x20..], release non-null ptr via hook and zero 3 qwords
#include "global_names.h"  // global names

namespace {
// Struct_1413fc720_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1413fc720_p {
    unsigned char _pad_0[0x8];
    void* last;                        // 08  src: GUESS (low)
    void* end;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x88];
};
static_assert(sizeof(Struct_1413fc720_p) == 0xA0, "Struct_1413fc720_p layout");
}

namespace {
// Struct_1413fc720_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fc720_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char entries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413fc720_a1) == 0x28, "Struct_1413fc720_a1 layout");
}
extern "C" char DAT_143356368[];
extern "C" void (*DAT_143356370)(void*);

extern "C" void* sub_1413fc720(Struct_1413fc720_a1* self /* src: GUESS (high) */) {
    void* result = 0;
    unsigned long long i = 0;
    if (self->count) {
        Struct_1413fc720_p* p = (Struct_1413fc720_p*)&self->entries;
        do {
            if (*(void**)p) {
                if (*(void**)g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        g_bnet_ModDetails_dtor_ptr(*(void**)p);
                }
                *(void**)p = 0;
                p->last = 0;
                p->end = 0;
            }
            ++i;
            ++p;
        } while (i < self->count);
    }
    return result;
}
