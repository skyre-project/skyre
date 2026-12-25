// name: std::vector::~vector_14126e660  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_14126e660: release a 3-pointer slot via sub_141264fd0 and optional global hook, then zero it.
#include "global_names.h"  // global names

namespace {
// Struct_14126e660_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126e660_a {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14126e660_a) == 0x18, "Struct_14126e660_a layout");
}
extern "C" void std_Destroy_range_0x910(void*, void*, void*);  // 141264fd0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_14126e660(void* self) {
    Struct_14126e660_a* a = (Struct_14126e660_a*)self;
    void* p = a->unk00;
    if (p) {
        std_Destroy_range_0x910(p, a->unk08, self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(a->unk00);
        }
        a->unk00 = 0;
        a->unk08 = 0;
        a->unk10 = 0;
    }
}
