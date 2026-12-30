// name: std::Deletevector_141367040  // src: GUESS (confidence: medium) (destroys the vector at +0x28 and frees the object)
// sub_141367040: null-guarded dispatch: sub_141367560(obj+0x28), then optional callback DAT_143356370(obj)
#include "global_names.h"  // global names

namespace {
// Struct_141367040_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141367040_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141367040_a1) == 0x30, "Struct_141367040_a1 layout");
}
extern "C" void std_vector_dtor_67560(void*);  // 141367560
extern "C" void* DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

extern "C" void* sub_141367040(Struct_141367040_a1* self /* src: GUESS (medium) */) {
    void* result = 0;
    if (self) {
        std_vector_dtor_67560(&self->unk28);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
            if (fn)
                return fn(self);
        }
    }
    return result;
}
