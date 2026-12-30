// name: bnet_std::Functional::Callable::Clone_141409240  // src: GUESS (confidence: medium) (allocates 0x18 bytes and copies the 32-bit number and the pointer)
// Allocates a 0x18-byte object, sets its vtable, and copies two dwords from a1 (+8, +0x10).
#include "global_names.h"  // global names

namespace {
// Struct_141409240_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409240_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409240_a1) == 0x14, "Struct_141409240_a1 layout");
}

namespace {
// Struct_141409240_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409240_r {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141409240_r) == 0x18, "Struct_141409240_r layout");
}
extern "C" char DAT_143356368[];
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10618[];

extern "C" void* sub_141409240(Struct_141409240_a1* self /* src: GUESS (medium) */) {
    Struct_141409240_r* r = (Struct_141409240_r*)(*(void* (**)(unsigned)) & g_bnet_ModDetails_dtor_pItem)(0x18);
    r->vtbl = bnet_CustomData_Value_vftable;
    unsigned unk08 = self->unk08;
    r->vtbl = bnet_CustomData_UInt32Value_vftable;
    r->unk08 = unk08;
    r->number = self->number;
    return r;
}
