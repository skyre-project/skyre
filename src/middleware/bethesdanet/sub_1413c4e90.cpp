// name: bnet::DeleteFeatureDecisionsResponse  // src: GUESS (confidence: medium) (destroys the list at +0x10 and frees the object)
#include "global_names.h"  // global names

namespace {
// Struct_1413c4e90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c4e90_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413c4e90_a1) == 0x18, "Struct_1413c4e90_a1 layout");
}
extern "C" void* bnet_FixedVector_dtor_c51d0(void* p);  // 1413c51d0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// Null-guarded call of sub_1413c51d0(this+0x10), then optional indirect call via DAT_143356370(this).
extern "C" void* sub_1413c4e90(Struct_1413c4e90_a1* decisions /* src: GUESS (low) */) {
    void* result;
    if (decisions) {
        result = bnet_FixedVector_dtor_c51d0(&decisions->unk10);
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            result = f;
            if (f)
                return ((void* (*)(void*))f)(decisions);
        }
    }
    return result;
}
