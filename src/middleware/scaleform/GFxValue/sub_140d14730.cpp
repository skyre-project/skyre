// name: GASObjectInterface::ToASCharacter  // src: SCALEFORM_SDK (called from a matched function 1.000; declared GFxASCharacter * GASObjectInterface::ToASCharacter(void))
// sub_140d14730: virtual slot+0x10 probe; returns (char*)self-0x98 when (result-2) <= 3, else null
#include "types/GASObjectInterface.h"
#include "types/GFxASCharacter.h"
extern "C" GFxASCharacter* sub_140d14730(GASObjectInterface* self) {
    unsigned r = ((unsigned (*)(void*))self->vtbl->GASObjectInterface_02)(self);
    if (r - 2 > 3) return nullptr;
    return (GFxASCharacter*)((char*)self - 0x98);
}
