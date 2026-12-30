// name: bnet_std::Functional::Callable::Clone_141409200  // src: GUESS (confidence: medium) (allocates 0x18 bytes and copies the 32-bit number and the pointer)
// sub_141409200: allocate 0x18-byte object, set vtable (off_141B10618), copy dwords from a1+8 and a1+0x10.
#include "global_names.h"  // global names

namespace {
// Struct_141409200_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409200_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409200_a1) == 0x14, "Struct_141409200_a1 layout");
}

namespace {
// Struct_141409200_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409200_r {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141409200_r) == 0x18, "Struct_141409200_r layout");
}
extern "C" void* (*DAT_143356368)(int);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10618[];

extern "C" void* sub_141409200(Struct_141409200_a1* source /* src: GUESS (high) */) {
    Struct_141409200_r* r = (Struct_141409200_r*)g_bnet_ModDetails_dtor_pItem(0x18);
    r->vtbl = bnet_CustomData_Value_vftable;
    unsigned v = source->unk08;
    r->vtbl = bnet_CustomData_UInt32Value_vftable;
    r->unk08 = v;
    r->number = source->number;
    return r;
}
