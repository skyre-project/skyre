// name: GFxMorphCharacterDef::GetRectBoundsLocal  // src: SCALEFORM_SDK (identical code 1.000; declared GRect<float> GFxMorphCharacterDef::GetRectBoundsLocal(void)const)
// sub_140e79740: zero 16-byte out-struct, call self->vfunc[0x60](self), return out.
#include "types/GFxMorphCharacterDef.h"

namespace {
// Struct_140e79740_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e79740_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e79740_out) == 0x10, "Struct_140e79740_out layout");
}
extern "C" void* sub_140e79740(GFxMorphCharacterDef* self, Struct_140e79740_out* out) {
    out->unk00 = 0;
    out->unk08 = 0;
    ((void (*)(void*))((const GFxMorphCharacterDef_vtbl*)self->__vftable)->ComputeBound)(self);
    return out;
}
