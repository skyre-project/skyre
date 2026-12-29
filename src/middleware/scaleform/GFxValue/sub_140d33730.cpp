// name: GFxGenericCharacter::GetBounds  // src: SCALEFORM_SDK (slot of a matched vtable 0.952; declared GRect<float> GFxGenericCharacter::GetBounds(GMatrix2D const &)const)
// sub_140d33730: zero *out, call vfunc+0x30 of this->[0x98] for a temp, then sub_140d035f0(a3, out, temp); returns out.
#include "types/GFxCharacterDef.h"
#include "types/GFxGenericCharacter.h"

namespace {
// Struct_140d33730_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d33730_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d33730_a2) == 0x10, "Struct_140d33730_a2 layout");
}
extern "C" void* GMatrix2D_EncloseTransform(void* a, void* out, void* v);  // 140d035f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d33730(GFxGenericCharacter* self, Struct_140d33730_a2* out /* src: GUESS (medium) */, void* transform) {
    char buf[24];
    GFxCharacterDef* obj = (GFxCharacterDef*)self->pDef;
    void* rect = ((void* (*)(GFxCharacterDef*, void*))obj->vtbl->Unk_06)(obj, buf);
    out->unk00 = 0;
    out->unk08 = 0;
    GMatrix2D_EncloseTransform(transform, out, rect);
    return out;
}
