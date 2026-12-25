// name: std::vector::~vector_141273b50  // src: GUESS (confidence: high) (destroys the elements, frees the block and clears the three pointers)
// sub_141273b50: if *(a1) non-null, notify sub_141264ee0, optional hook call, then clear {ptr,+8,+0x10}.
#include "global_names.h"  // global names

namespace {
// Struct_141273b50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141273b50_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141273b50_self) == 0x18, "Struct_141273b50_self layout");
}
extern "C" void std_Destroy_range_64ee0(void*, void*, void*);  // 141264ee0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141273b50(Struct_141273b50_self* self) {
    void* v = self->unk00;
    if (v) {
        std_Destroy_range_64ee0(v, self->unk08, self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self->unk00);
        }
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
    }
}
