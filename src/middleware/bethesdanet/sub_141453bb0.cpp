// name: bnet::FixedVector<0x70>::Destroy_Inline  // src: GUESS (confidence: medium) (for each 0x70-byte entry in a1[0x20..], call DAT_143356370(entry[0]) if DAT_143356368 is set, then zero its 3 qwords)
// sub_141453bb0: for each 0x70-byte entry in a1[0x20..], call DAT_143356370(entry[0]) if DAT_143356368 is set, then zero its 3 qwords.
#include "global_names.h"  // global names

namespace {
// Struct_141453bb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141453bb0_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long entryCount;           // 18  src: GUESS (medium)
    unsigned char inlineEntries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141453bb0_a1) == 0x28, "Struct_141453bb0_a1 layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141453bb0(Struct_141453bb0_a1* self /* src: GUESS (high) */) {
    unsigned long long i = 0;
    void* result = 0;
    try {
        if (self->entryCount) {
            void** p = (void**)&self->inlineEntries;
            do {
                if (*p) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        result = g_bnet_ModDetails_dtor_ptr;
                        if (result)
                            result = ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(*p);
                    }
                    *p = 0;
                    p[1] = 0;
                    p[2] = 0;
                }
                ++i;
                p += 0xE;
            } while (i < self->entryCount);
        }
    } catch (...) {
        throw;
    }
    return result;
}
