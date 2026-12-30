// name: GFxSprite::SetMask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.689, 1 matched callees agree; declared void GFxSprite::SetMask(GFxSprite *))
// Swaps the child at +0x328 (releasing the old one, retaining the new one), recursing into children, then sets flag 0x400 on the object at +0x118 and returns it.
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
extern "C" void GFxSprite_SetMaskOwner(GFxSprite* a, void* b);  // 140d66180
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" GFxMovieRoot* sub_140d66070(GFxSprite* self, GFxSprite* ch);

extern "C" GFxMovieRoot* sub_140d66070(GFxSprite* self, GFxSprite* ch) {
    if (self->pMaskCharacter) {
        if (!((unsigned char (*)(void*))self->vtbl->vf2D)(self)) {
            GFxSprite* maskCharacter = self->pMaskCharacter;
            if (maskCharacter)
                GFxSprite_SetMaskOwner(maskCharacter, 0);
        }
    }
    if (self->pMaskCharacter) {
        if (((unsigned char (*)(void*))self->vtbl->vf2D)(self)) {
            GFxSprite* maskCharacter = self->pMaskCharacter;
            if (maskCharacter)
                sub_140d66070(maskCharacter, 0);
        }
        if (self->pMaskCharacter && !((unsigned char (*)(void*))self->vtbl->vf2D)(self))
            GRefCountNTSImpl_Release(self->pMaskCharacter);
    }
    self->stateFlags &= 0xffff7fffu;
    self->pMaskCharacter = ch;
    if (ch) {
        int rc = ch->RefCount;
        rc++;
        ch->RefCount = rc;
        self->ClipDepth = 0;
        if (ch->pMaskCharacter) {
            if (((unsigned char (*)(void*))ch->vtbl->vf2D)(ch)) {
                GFxSprite* maskCharacter = ch->pMaskCharacter;
                if (maskCharacter)
                    sub_140d66070(maskCharacter, 0);
            }
        }
        GFxSprite_SetMaskOwner(ch, self);
    }
    GFxMovieRoot* r = self->pRoot;
    r->Flags |= 0x400u;
    return r;
}
