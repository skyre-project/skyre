// name: bnet::CustomData::Value::MakeOwned  // src: GUESS (confidence: medium) (Builds a 0x18-byte object from *a1 into out-pair a2 = {obj, bnet::DeleteObject_141408bb0}; returns a2)
// Builds a 0x18-byte object from *a1 into out-pair a2 = {obj, sub_141408bb0}; returns a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140b560_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b560_a1 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140b560_a1) == 0xC, "Struct_14140b560_a1 layout");
}

namespace {
// Struct_14140b560_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140b560_v {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14140b560_v) == 0x10, "Struct_14140b560_v layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b105b8[];
extern "C" void* bnet_DeleteObject_08bb0(void* p);  // 141408bb0

extern "C" void** sub_14140b560(Struct_14140b560_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    try {
        Struct_14140b560_v* v = (Struct_14140b560_v*)g_bnet_ModDetails_dtor_pItem(0x18);
        v->vtbl = bnet_CustomData_Value_vftable;
        v->valueType = self->valueType;
        v->vtbl = bnet_CustomData_BoolValue_vftable;
        ((char*)v)[0x10] = ((char*)self)[0x10];
        *out = v;
        out[1] = (void*)bnet_DeleteObject_08bb0;
        return out;
    } catch (...) {
        throw;
    }
}
