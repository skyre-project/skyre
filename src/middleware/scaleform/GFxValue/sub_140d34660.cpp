// name: GFxGenericCharacter::GetRectBounds  // src: SCALEFORM_SDK (slot of a matched vtable 0.952; declared GRect<float> GFxGenericCharacter::GetRectBounds(GMatrix2D const &)const)
// sub_140d34660: fetch vtable value via a1->[0x98], zero 16 bytes at a2, call sub_140d035f0(a3,a2,v), return a2
#include "types/GFxCharacterDef.h"
#include "types/GFxGenericCharacter.h"

namespace {
// Struct_140d34660_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d34660_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d34660_a2) == 0x10, "Struct_140d34660_a2 layout");
}
extern "C" void GMatrix2D_EncloseTransform(void* a, void* b, void* c);  // 140d035f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d34660(GFxGenericCharacter* self, Struct_140d34660_a2* out /* src: GUESS (medium) */, void* transform) {
    char buf[24];
    GFxCharacterDef* obj = (GFxCharacterDef*)self->pDef;
    void* rect = ((void* (*)(GFxCharacterDef*, void*))obj->vtbl->Unk_07)(obj, buf);
    out->unk00 = 0;
    out->unk08 = 0;
    GMatrix2D_EncloseTransform(transform, out, rect);
    return out;
}
