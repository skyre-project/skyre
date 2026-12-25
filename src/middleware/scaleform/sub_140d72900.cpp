// name: GLongFormatter::GetResult  // src: SCALEFORM_SDK (called from a matched function 0.967; declared GStringDataPtr GLongFormatter::GetResult(void)const)
// sub_140d72900: fill out[0] = self->[+0x28], out[1] = self->vfunc[+0x28](); return out
#include "skd_ints.h"
#include "types/GLongFormatter.h"

namespace {
// Struct_140d72900_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d72900_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d72900_out) == 0x10, "Struct_140d72900_out layout");
}
extern "C" void* sub_140d72900(GLongFormatter* self, Struct_140d72900_out* out) {
    s64 v4 = ((unsigned long long (*)(void*))(*(const GLongFormatter_vtbl**)self)->GetSize)(self);
    s64 v5 = (unsigned long long)self->unk28;
    out->unk08 = v4;
    out->unk00 = v5;
    return out;
}
