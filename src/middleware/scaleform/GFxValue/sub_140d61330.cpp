// name: GFxSprite::GetMaskOwner  // src: SCALEFORM_SDK (identical code 1.000; declared GFxSprite * GFxSprite::GetMaskOwner(void)const)
// sub_140d61330: returns this->[0x328] if non-null and this->vfunc[0x168]() is true, else 0.
#include "types/GFxSprite.h"
extern "C" GFxSprite* sub_140d61330(GFxSprite* self) {
    if (self->pMaskCharacter && ((bool (*)(GFxSprite*))self->vtbl->vf2D)(self))
        return self->pMaskCharacter;
    return 0;
}
