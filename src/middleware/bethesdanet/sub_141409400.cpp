// name: bnet::CustomData::Value::New_Kind7  // src: GUESS (confidence: medium) (allocate 0x18-byte object, init via sub_141458770(obj,7), set vtable, clear +0x10, return obj)
// sub_141409400: allocate 0x18-byte object, init via sub_141458770(obj,7), set vtable, clear +0x10, return obj.
#include "global_names.h"  // global names

namespace {
// Struct_141409400_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409400_v0 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141409400_v0) == 0x18, "Struct_141409400_v0 layout");
}
extern "C" char* sub_141458770(char* a, char* b);
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b106a8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141409400() {
    Struct_141409400_v0* doubleValue = (Struct_141409400_v0*)g_bnet_ModDetails_dtor_pItem(0x18);
    sub_141458770((char*)doubleValue, (char*)7);
    doubleValue->unk10 = 0;
    doubleValue->vtbl = bnet_CustomData_DoubleValue_vftable;
    return (char*)doubleValue;
}
