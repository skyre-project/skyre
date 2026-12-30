// name: bnet_std::Functional::Callable::CloneOwned_14140b720  // src: GUESS (confidence: medium) (allocates 0x18 bytes, copies the two stored values and returns it with its deleter)
// Allocates a 0x18-byte object (vtables + copied fields) and writes {obj, sub_141408cb0} into a2; returns a2.
#include "global_names.h"  // global names

namespace {
// Struct_14140b720_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b720_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140b720_a1) == 0x18, "Struct_14140b720_a1 layout");
}

namespace {
// Struct_14140b720_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b720_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140b720_p) == 0x18, "Struct_14140b720_p layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10678[];
extern "C" void* bnet_DeleteObject_08cb0(void* p);  // 141408cb0
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" void** sub_14140b720(Struct_14140b720_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    Struct_14140b720_p* p = (Struct_14140b720_p*)g_bnet_ModDetails_dtor_pItem(0x18);
    p->vtbl = bnet_CustomData_Value_vftable;
    p->unk08 = self->unk08;
    p->vtbl = bnet_CustomData_UInt64Value_vftable;
    p->number = self->number;
    *out = p;
    out[1] = (void*)bnet_DeleteObject_08cb0;
    return out;
}
