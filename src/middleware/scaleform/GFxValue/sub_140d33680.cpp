// name: GFxCharacter::GetBounds  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.960; declared GRect<float> GFxCharacter::GetBounds(GMatrix3D const &,bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d33680: virtual-getter lookup into scratch, zero two qwords at a2, call sub_140d00cb0, return a2.
#include "types/GFxCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d33680_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d33680_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d33680_a2) == 0x10, "Struct_140d33680_a2 layout");
}
extern "C" void GMatrix3D_EncloseTransform(void* a, void* b, void* c, bool d);  // 140d00cb0
extern "C" char DAT_1420cce50[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d33680(GFxCharacter* self, Struct_140d33680_a2* out /* src: GUESS (medium) */, void* transform /* src: GUESS (medium) */, bool divideByW) {
    char rectStorage[24];
    void* rect = ((void* (*)(GFxCharacter*, char*, void*))self->vtbl->Unk_0D)(self, rectStorage, g_MapMenu_GetVisibleRect_vector);
    out->unk00 = 0;
    out->unk08 = 0;
    GMatrix3D_EncloseTransform(transform, out, rect, divideByW);
    return out;
}
