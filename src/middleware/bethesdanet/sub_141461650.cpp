// name: std::vector::~vector_At20  // src: GUESS (confidence: high) (if this->+0x20 is set, call DAT_143356370(this->+0x20) when DAT_143356368 is set; then clear +0x20/+0x28/+0x30)
// sub_141461650: if this->+0x20 is set, call DAT_143356370(this->+0x20) when DAT_143356368 is set; then clear +0x20/+0x28/+0x30.
#include "global_names.h"  // global names

namespace {
// Struct_141461650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141461650_self {
    unsigned char _pad_0[0x20];
    void* buffer;                        // 20  src: GUESS (low)
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141461650_self) == 0x38, "Struct_141461650_self layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141461650(Struct_141461650_self* self) {
    void* buffer = self->buffer;
    if (buffer) {
        try {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(buffer);
            }
        } catch (...) {
            throw;
        }
        self->buffer = 0;
        self->unk28 = 0;
        self->unk30 = 0;
    }
}
