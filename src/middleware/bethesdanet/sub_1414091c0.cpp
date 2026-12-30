// name: bnet::CustomData::Value::New_Kind4  // src: GUESS (confidence: medium) (allocate 0x18-byte object, init via sub_141458770(obj,4), zero +0x10, set vtable at +0)
// sub_1414091c0: allocate 0x18-byte object, init via sub_141458770(obj,4), zero +0x10, set vtable at +0.
#include "global_names.h"  // global names

namespace {
// Struct_1414091c0_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414091c0_v0 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414091c0_v0) == 0x18, "Struct_1414091c0_v0 layout");
}
extern "C" char* sub_141458770(char* a, char* b);
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b10618[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1414091c0() {
    Struct_1414091c0_v0* uintValue = (Struct_1414091c0_v0*)g_bnet_ModDetails_dtor_pItem(0x18);
    sub_141458770((char*)uintValue, (char*)4);
    uintValue->unk10 = 0;
    uintValue->vtbl = bnet_CustomData_UInt32Value_vftable;
    return (char*)uintValue;
}
