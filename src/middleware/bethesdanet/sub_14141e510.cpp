// name: bnet::HeaderArray::clear  // src: GUESS (confidence: medium) (Iterates a 0x160-stride element array at a1+0x18 (count at a1[0]), calling the global release hook on each non-null head pointer and zeroing its three qwords)
// Iterates a 0x160-stride element array at a1+0x18 (count at a1[0]), calling the global release hook on each non-null head pointer and zeroing its three qwords.
#include "global_names.h"  // global names

namespace {
// Struct_14141e510_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141e510_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141e510_a1) == 0x20, "Struct_14141e510_a1 layout");
}
typedef void* (*ReleaseFn)(void*);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14141e510(Struct_14141e510_a1* self /* src: GUESS (high) */) {
    void* result = 0;
    try {
        unsigned long long i = 0;
        if (*(unsigned long long*)self) {
            char* p = (char*)&self->unk18;
            do {
                if (*(void**)p) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        result = g_bnet_ModDetails_dtor_ptr;
                        if (result)
                            result = ((ReleaseFn)g_bnet_ModDetails_dtor_ptr)(*(void**)p);
                    }
                    *(void**)p = 0;
                    ((void**)p)[1] = 0;
                    ((void**)p)[2] = 0;
                }
                ++i;
                p += 0x160;
            } while (i < *(unsigned long long*)self);
        }
    } catch (...) {
        throw;
    }
    return result;
}
