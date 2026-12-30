// name: GFxSprite::SetMaskOwner  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.772, 1 matched callees agree; declared void GFxSprite::SetMaskOwner(GFxSprite *))
// sub_140d66180: clear/set bit 15 of dword at +0xE8 according to new pointer at +0x328; flush old pointer via vcall+sub_140d66070.
#include "types/GFxSprite.h"
#include <windows.h>
#include "types/GFxMovieRoot.h"
extern "C" GFxMovieRoot* GFxSprite_SetMask(GFxSprite* self, char* ch);  // 140d66070
extern "C" unsigned int sub_140d66180(GFxSprite* self, GFxSprite* maskSprite /* src: SCALEFORM_SDK (declared GFxSprite *) */) {
    if (self->pMaskCharacter && !((bool (*)(void*))self->vtbl->vf2D)(self) && self->pMaskCharacter) {
        GFxSprite_SetMask(self, 0);
    }
    unsigned int v = self->stateFlags;
    unsigned int result = v & 0xFFFF7FFFu;
    self->pMaskCharacter = maskSprite;
    unsigned int n = v | 0x8000u;
    if (!maskSprite) n = result;
    self->stateFlags = n;
    return result;
}
