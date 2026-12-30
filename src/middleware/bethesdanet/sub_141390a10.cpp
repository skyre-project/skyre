// name: std::vector::~vector_At18  // src: GUESS (confidence: high) (if self->[0x18] is set, invoke global callback on it, then clear self->[0x18..0x28])
// sub_141390a10: if self->[0x18] is set, invoke global callback on it, then clear self->[0x18..0x28].
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141390a10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390a10_self {
    unsigned char _pad_0[0x18];
    void* entriesBegin;                        // 18  src: GUESS (medium)
    void* entriesEnd;                        // 20  src: GUESS (medium)
    void* capacityEnd;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141390a10_self) == 0x30, "Struct_141390a10_self layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" __int64 sub_141390a10(Struct_141390a10_self* self) {
    try {
        void* v = self->entriesBegin;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            }
            self->entriesBegin = 0;
            self->entriesEnd = 0;
            self->capacityEnd = 0;
        }
    } catch (...) {
        throw;
    }
    return 0;
}
