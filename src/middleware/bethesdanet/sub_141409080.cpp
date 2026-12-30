// name: bnet::CustomData::Value::Clone_Bool_141409080  // src: GUESS (confidence: low) (allocates 0x18 bytes and copies the kind and the value byte)
#include "global_names.h"  // global names

namespace {
// Struct_141409080_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409080_a1 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char boolValue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141409080_a1) == 0x18, "Struct_141409080_a1 layout");
}

namespace {
// Struct_141409080_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409080_r {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char boolValue;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_141409080_r) == 0x14, "Struct_141409080_r layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b105b8[];

extern "C" void* sub_141409080(Struct_141409080_a1* source /* src: GUESS (high) */) {
    Struct_141409080_r* r = (Struct_141409080_r*)g_bnet_ModDetails_dtor_pItem(0x18);
    *(void* volatile*)r = bnet_CustomData_Value_vftable;
    *(void* volatile*)r = bnet_CustomData_BoolValue_vftable;
    unsigned v = source->valueType;
    r->valueType = v;
    r->boolValue = *(unsigned char*)&source->boolValue;
    return r;
}
