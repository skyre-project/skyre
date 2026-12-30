// name: std::Deletevector_14135e090  // src: GUESS (confidence: medium) (destroys the vector at +0x28 and frees the object)
// Null-guarded: calls sub_14135e680(a1+0x28), then invokes the DAT_143356370 hook with a1 when DAT_143356368 is nonzero.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14135e090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135e090_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14135e090_a1) == 0x30, "Struct_14135e090_a1 layout");
}

extern "C" void* std_vector_dtor_5e680(void*);  // 14135e680
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14135e090(Struct_14135e090_a1* self /* src: GUESS (medium) */) {
    void* result = 0;
    if (self) {
        result = std_vector_dtor_5e680(&self->unk28);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(self);
        }
    }
    return result;
}
