// name: bnet::FixedVector::Destroy_Inline_14144b070  // src: GUESS (confidence: medium) (frees the block of each element inside the vector and clears it)
// sub_14144b070: for each 0x60-byte record in a1[0x20..], call hook on non-null first qword and zero 3 qwords
#include "global_names.h"  // global names

namespace {
// Struct_14144b070_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14144b070_e {
    unsigned char _pad_0[0x8];
    void* last;                        // 08  src: GUESS (low)
    void* end;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x48];
};
static_assert(sizeof(Struct_14144b070_e) == 0x60, "Struct_14144b070_e layout");
}

namespace {
// Struct_14144b070_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144b070_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char entries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14144b070_a1) == 0x28, "Struct_14144b070_a1 layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14144b070(Struct_14144b070_a1* items /* src: GUESS (medium) */) {
    unsigned long long i = 0;
    if (items->count) {
        Struct_14144b070_e* e = (Struct_14144b070_e*)&items->entries;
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
        } while (i < items->count);
    }
}
