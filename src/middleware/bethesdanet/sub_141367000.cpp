// name: std::Deletevector_141367000  // src: GUESS (confidence: medium) (destroys the vector at +0x28 and frees the object)
// Null-guarded dispatch: calls sub_141367560(p+0x28), then invokes the global callback on p if set.
#include "global_names.h"  // global names

namespace {
// Struct_141367000_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141367000_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141367000_a1) == 0x30, "Struct_141367000_a1 layout");
}
extern "C" void std_vector_dtor_67560(void* p);  // 141367560
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141367000(Struct_141367000_a1* self /* src: GUESS (medium) */) {
    void* result;
    if (self) {
        std_vector_dtor_67560(&self->unk28);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
