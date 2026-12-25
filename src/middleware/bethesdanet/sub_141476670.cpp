// name: bnet::HttpTransport::GetProgress  // src: GUESS (confidence: medium) (Thunk: if vfunc+0x30 on (this-0x18) returns true, return DAT_141b5be28; else return this->f48)
// Thunk: if vfunc+0x30 on (this-0x18) returns true, return DAT_141b5be28; else return this->f48.
#include "global_names.h"  // global names

namespace {
// Struct_141476670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141476670_self {
    unsigned char _pad_0[0x48];
    float unk48;  // 48
};
static_assert(sizeof(Struct_141476670_self) == 0x4C, "Struct_141476670_self layout");
}
extern "C" float DAT_141b5be28;

extern "C" float sub_141476670(Struct_141476670_self* self) {
    char* adj = (char*)self - 0x18;
    if ((*(bool (**)(void*))(*(char**)adj + 0x30))(adj))
        return kFloat_1_copy10;
    return self->unk48;
}
