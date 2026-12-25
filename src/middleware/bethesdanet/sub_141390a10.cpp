// name: std::vector::~vector_At18  // src: GUESS (confidence: high) (if self->[0x18] is set, invoke global callback on it, then clear self->[0x18..0x28])
// sub_141390a10: if self->[0x18] is set, invoke global callback on it, then clear self->[0x18..0x28].
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141390a10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390a10_self {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_141390a10_self) == 0x30, "Struct_141390a10_self layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_141390a10(Struct_141390a10_self* self) {
    try {
        void* v = self->unk18;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            }
            self->unk18 = 0;
            self->unk20 = 0;
            self->unk28 = 0;
        }
    } catch (...) {
        throw;
    }
    return 0;
}
