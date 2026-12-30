// name: bnet_std::Functional::Callable::CloneOwned_141409f60  // src: GUESS (confidence: medium) (allocates 0x18 bytes, copies the two stored values and returns it with its deleter)
// Allocates a 0x18-byte object (vtable + two dwords copied from a1), stores it and sub_141408bf0 into a2[0..1], returns a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141409f60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409f60_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409f60_a1) == 0x14, "Struct_141409f60_a1 layout");
}

namespace {
// Struct_141409f60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409f60_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141409f60_p) == 0x18, "Struct_141409f60_p layout");
}

extern "C" char DAT_141b10480[];
extern "C" char DAT_141b105e8[];
extern "C" void* bnet_DeleteObject_08bf0(void* p);  // 141408bf0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void** sub_141409f60(Struct_141409f60_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    try {
        Struct_141409f60_p* p = (Struct_141409f60_p*)g_bnet_ModDetails_dtor_pItem(0x18);
        p->vtbl = bnet_CustomData_Value_vftable;
        p->unk08 = self->unk08;
        p->vtbl = bnet_CustomData_Int32Value_vftable;
        p->number = self->number;
        *out = p;
        out[1] = (void*)bnet_DeleteObject_08bf0;
        return out;
    } catch (...) {
        throw;
    }
}
