// name: std::Deletevector_14135e0d0  // src: GUESS (confidence: medium) (destroys the vector at +0x28 and frees the object)
// sub_14135e0d0: if a1 non-null, call sub_14135e680(a1+0x28); then if DAT_143356368 set and DAT_143356370 non-null, return DAT_143356370(a1).
#include "global_names.h"  // global names

namespace {
// Struct_14135e0d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135e0d0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14135e0d0_a1) == 0x30, "Struct_14135e0d0_a1 layout");
}
extern "C" void* std_vector_dtor_5e680(void* p);  // 14135e680
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14135e0d0(Struct_14135e0d0_a1* answer /* src: GUESS (medium) */) {
    void* result = 0;
    if (answer) {
        result = std_vector_dtor_5e680(&answer->unk28);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(answer);
        }
    }
    return result;
}
