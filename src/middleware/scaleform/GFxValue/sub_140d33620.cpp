// name: GFxCharacter::GetActiveBlendMode  // src: SCALEFORM_SDK (identical code 1.000; declared GRenderer::BlendType GFxCharacter::GetActiveBlendMode(void)const)
#include "types/GFxCharacter.h"
#include <windows.h>

namespace {
// Struct_140d33620_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d33620_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d33620_unk00) == 0x30, "Struct_140d33620_unk00 layout");
}

extern "C" int sub_140d33620(GFxCharacter* i) {
    int result = 0;
    for (; i; i = (GFxCharacter*)i->pParent) {
        result = (*(int (**)(void*))((*(Struct_140d33620_unk00**)i))->unk28)(i);
        if (result > 2)
            break;
    }
    return result;
}
