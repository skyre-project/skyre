// name: bnet::CustomData::Value::New_Kind6  // src: GUESS (confidence: medium) (allocate 0x18-byte object, init via sub_141458770(obj,6), zero +0x10, set vtable at +0, return it)
// sub_141409340: allocate 0x18-byte object, init via sub_141458770(obj,6), zero +0x10, set vtable at +0, return it.
#include "global_names.h"  // global names

namespace {
// Struct_141409340_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409340_v0 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_141409340_v0) == 0x18, "Struct_141409340_v0 layout");
}
extern "C" char* sub_141458770(char* a, char* b);
extern "C" void* DAT_143356368;
extern "C" char off_141B10678[];

extern "C" char* sub_141409340() {
    Struct_141409340_v0* v0 = (Struct_141409340_v0*)((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(0x18);
    sub_141458770((char*)v0, (char*)6);
    v0->unk10 = 0;
    v0->unk00 = off_141B10678;
    return (char*)v0;
}
