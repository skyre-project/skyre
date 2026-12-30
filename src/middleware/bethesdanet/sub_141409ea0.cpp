// name: bnet::CustomData::Value::CloneOwned_Bool  // src: GUESS (confidence: medium) (Allocates a 0x18-byte object from a1's fields, writes {obj, bnet::DeleteObject_141408bb0} into a2, returns a2)
// Allocates a 0x18-byte object from a1's fields, writes {obj, sub_141408bb0} into a2, returns a2.
#include "global_names.h"  // global names

namespace {
// Struct_141409ea0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409ea0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409ea0_a1) == 0xC, "Struct_141409ea0_a1 layout");
}

namespace {
// Struct_141409ea0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409ea0_v {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141409ea0_v) == 0x10, "Struct_141409ea0_v layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b105b8[];
extern "C" void* bnet_DeleteObject_08bb0(void* p);  // 141408bb0

extern "C" long long* sub_141409ea0(Struct_141409ea0_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Struct_141409ea0_v* v = (Struct_141409ea0_v*)g_bnet_ModDetails_dtor_pItem(0x18);
    v->vtbl = bnet_CustomData_Value_vftable;
    v->valueType = self->valueType;
    v->vtbl = bnet_CustomData_BoolValue_vftable;
    ((char*)v)[0x10] = ((char*)self)[0x10];
    out[0] = (long long)v;
    out[1] = (long long)bnet_DeleteObject_08bb0;
    return out;
}
