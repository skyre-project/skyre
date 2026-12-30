// name: GFxEditTextCharacter::GetBounds  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.947, 1 matched callees agree; declared GRect<float> GFxEditTextCharacter::GetBounds(GMatrix2D const &)const)
#include "types/GFxEditTextCharacter.h"
// Opaque_140d91e00_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d91e00_a3;
// Opaque_140d91e00_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d91e00_v5;

namespace {
// Struct_140d91e00_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d91e00_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d91e00_a2) == 0x10, "Struct_140d91e00_a2 layout");
}
extern "C" void* GFxTextDocView_GetViewRect(void* p);  // 140e4df10
extern "C" void GMatrix2D_EncloseTransform(void* a, void* b, void* c);  // 140d035f0
extern "C" void* sub_140d91e00(GFxEditTextCharacter* self, Struct_140d91e00_a2* out /* src: GUESS (medium) */, Opaque_140d91e00_a3* object /* src: GUESS (low) */) {
    Opaque_140d91e00_v5* viewRect = (Opaque_140d91e00_v5*)(GFxTextDocView_GetViewRect(self->textDocView));
    out->unk00 = 0;
    out->unk08 = 0;
    GMatrix2D_EncloseTransform(object, out, viewRect);
    return out;
}
