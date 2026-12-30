// name: GFxTextEditorKit::HasCompositionString  // src: SCALEFORM_SDK (identical code 1.000; declared bool GFxTextEditorKit::HasCompositionString(void)const)
// sub_140e52100: bool check of *(a1+0x28) and sub_140e40870(ptr+0x28) != 0
#include "types/Struct_140e52100.h"

namespace {
// Struct_140e52100_owner: a record only this function uses, as far as it is known; src: SHAPE (1 access in 1 function)
struct Struct_140e52100_owner {
    unsigned char _pad_0[0x28];
    void* text;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e52100_owner) == 0x30, "Struct_140e52100_owner layout");
}

extern "C" void* GetWideStringLength_40870(void* p);  // 140e40870

extern "C" bool sub_140e52100(Struct_140e52100* self /* src: GUESS (medium) */) {
    Struct_140e52100_owner* owner = (Struct_140e52100_owner*)(self->unk28);  // src: GUESS (low)
    return owner && GetWideStringLength_40870(&owner->text) != 0;
}
