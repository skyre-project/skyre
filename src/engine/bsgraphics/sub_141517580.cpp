// name: `anonymous namespace'::SetModelSpaceProjectionFlag  // src: FO4_PDB (order: between 141516f90 and 1415185b0; same size, bytes alike, no other candidate close; FO4 size 102, here 102)
// sub_141517580: if obj->[0x128] vfunc+0x10 returns &DAT_1433d49d8 or &DAT_1433d4a10, call sub_1414e7ef0(obj,0x17,true); returns 0.
#include "types/BSShaderProperty.h"
#include "global_names.h"  // global names

namespace {
// Struct_141517580_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141517580_self {
    unsigned char _pad_0[0x128];
    void* shader;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_141517580_self) == 0x130, "Struct_141517580_self layout");
}
extern "C" void BSShaderProperty_SetFlags(void*, unsigned int, bool);  // 1414e7ef0
extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d4a10[];

extern "C" int sub_141517580(Struct_141517580_self* self /* src: GUESS (medium) */) {
    BSShaderProperty* shader = (BSShaderProperty*)self->shader;  // src: GUESS (medium) object at +0x128, vtbl+0x10 returns a state marker
    if ((shader && (void*)shader->GetRTTI() == (void*)BSLightingShaderProperty_ms_RTTI) || ((shader = (BSShaderProperty*)self->shader) != 0 && (void*)shader->GetRTTI() == (void*)BSGrassShaderProperty_ms_RTTI)) {
        shader = (BSShaderProperty*)self->shader;
        if (shader)
            BSShaderProperty_SetFlags(shader, 0x17, true);  // BSShaderProperty::SetFlags(shader, 0x17, true)
    }
    return 0;
}
