// name: ResetCachedState  // src: GUESS (confidence: low) (zeroes three qword fields at +0x94/+0x9c/+0xa4, then calls a follow-up routine and returns self)
// sub_14026ab00: zero three qword fields at +0x94/+0x9c/+0xa4, call sub_14026ab40(this), return this.
#include "types/Struct_14026ab00.h"
#include "skd_ints.h"
extern "C" void EffectShaderData_SetDefaults(void* self);  // 14026ab40

extern "C" Struct_14026ab00* sub_14026ab00(Struct_14026ab00* self /* src: GUESS (high) */) {
    *(u64*)&self->unk94 = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
    *(u64*)&self->unk9C = 0;
    *(u64*)&self->unkA4 = 0;
    EffectShaderData_SetDefaults(self);
    return self;
}
