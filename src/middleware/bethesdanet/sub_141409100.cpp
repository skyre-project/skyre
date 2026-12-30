// name: bnet::CustomData::Value::New_Kind3  // src: GUESS (confidence: medium) (allocates 0x18 bytes: an empty value of the kind 3)
#include "global_names.h"  // global names

namespace {
// Struct_141409100_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409100_v0 {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141409100_v0) == 0x18, "Struct_141409100_v0 layout");
}
extern "C" char* sub_141458770(char* a, char* b);
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b105e8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141409100() {
    Struct_141409100_v0* intValue = (Struct_141409100_v0*)g_bnet_ModDetails_dtor_pItem(0x18);
    sub_141458770((char*)intValue, (char*)3);
    intValue->unk10 = 0;
    intValue->vtbl = bnet_CustomData_Int32Value_vftable;
    return (char*)intValue;
}
