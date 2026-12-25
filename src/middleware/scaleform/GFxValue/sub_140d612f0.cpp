// name: GFxSprite::GetMask  // src: SCALEFORM_SDK (identical code 1.000; declared GFxSprite * GFxSprite::GetMask(void)const)
// sub_140d612f0: returns self->+0x328 if non-null and virtual +0x168(self) is false, else null.
#include "types/GFxSprite.h"
extern "C" GFxSprite* sub_140d612f0(GFxSprite* self) {
    if (self->pMaskCharacter == 0) return 0;
    if (((unsigned char (*)(void*))self->vtbl->vf2D)(self)) return 0;
    return self->pMaskCharacter;
}
