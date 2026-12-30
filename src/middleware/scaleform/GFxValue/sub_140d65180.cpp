// name: GFxSprite::ReplaceChildCharacterOnLoad  // src: SCALEFORM_SDK (slot 77 of GFxSprite's vtable 141a2bb80 in the GFx 3.3.94 library)
// sub_140d65180: vcall-gated update of a1->[0x118]+0x25e0 flags; returns the gate result.
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
extern "C" void GFxMovieRoot_DoActions(void*);  // 140d46b60
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d65180(GFxSprite* self, long long poldChar, void* pnewChar) {
    (void)poldChar;
    char r = ((char (*)(void*))self->vtbl->vf4E)(self);
    if (r) {
        (*(void (**)(void*))(*(char**)pnewChar + 0x108))(pnewChar);
        void* movieRoot = ((void* (*)(void*))self->vtbl->vf15)(self);
        GFxMovieRoot_DoActions(movieRoot);
        self->pRoot->Flags |= 0x400u;
        return 1;
    }
    return r;
}
