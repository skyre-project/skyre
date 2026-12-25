// name: Delete_FixedVector_1413bfd80  // src: GUESS (confidence: medium) (destroys the elements inside the vector or on the heap and frees the vector)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413bfd80: null-checked array teardown (168-byte elements), reset count, call sub_1413c2350, optional hook.
#include "global_names.h"  // global names

namespace {
// Struct_1413bfd80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bfd80_self {
    char* unk00;                        // 00
    char* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413bfd80_self) == 0x28, "Struct_1413bfd80_self layout");
}
extern "C" void std_vector_dtor_c23e0(void*);  // 1413c23e0
extern "C" void std_vector_dtor_c2350(void*);  // 1413c2350
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413bfd80(void* p) {
    if (!p) return 0;
    Struct_1413bfd80_self* self = (Struct_1413bfd80_self*)p;
    char* unk00 = self->unk00;
    char* unk08 = self->unk08;
    if (unk00 == unk08) {
        unsigned long long index = 0;
        if (self->unk18) {
            char* unk20 = (char*)&self->unk20;
            do {
                std_vector_dtor_c23e0(unk20);
                ++index;
                unk20 += 0xA8;
            } while (index < self->unk18);
        }
    } else {
        do {
            if (unk00) std_vector_dtor_c23e0(unk00);
            unk00 += 0xA8;
        } while (unk00 != unk08);
        self->unk08 = self->unk00;
    }
    self->unk18 = 0;
    std_vector_dtor_c2350(self);
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f) return ((void* (*)(void*))f)(self);
    }
    return 0;
}
