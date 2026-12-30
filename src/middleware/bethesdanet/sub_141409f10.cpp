#include "global_names.h"
// name: bnet::CustomData::Value::CopyInto_141409f10  // src: GUESS (confidence: medium) (calls this->vfunc[+0x28], builds an object at out from this's +8/+0x10 fields, returns out)
// sub_141409f10: calls this->vfunc[+0x28], builds an object at out from this's +8/+0x10 fields, returns out

namespace {
// Struct_141409f10_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409f10_out {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141409f10_out) == 0x18, "Struct_141409f10_out layout");
}

namespace {
// Struct_141409f10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409f10_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409f10_self) == 0x14, "Struct_141409f10_self layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b105e8[];

extern "C" void* sub_141409f10(Struct_141409f10_self* self, Struct_141409f10_out* out) {
    (*(void (**)(void*))(*(char**)self + 0x28))(self);
    out->vtbl = bnet_CustomData_Value_vftable;
    out->unk08 = self->unk08;
    out->vtbl = bnet_CustomData_Int32Value_vftable;
    out->number = self->number;
    return out;
}
