// name: GFxSprite::PropagateMouseEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.844, 2 matched callees agree; declared void GFxSprite::PropagateMouseEvent(GFxEventId const &))
// sub_140d64700: refcount bump, optional pre-hook, virtual-gated dispatch, then tail-call sub_140cf3270(this)
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
extern "C" __int64 GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxASCharacter_DoMouseDrag(void* p);  // 140d321a0
extern "C" void GFxDisplayList_PropagateMouseEvent(void* p, int* q);  // 140d3b1f0

extern "C" __int64 sub_140d64700(GFxSprite* sprite /* src: GUESS (medium) */, int* mouseEvent /* src: GUESS (medium) */) {
    if (sprite)
        ++sprite->RefCount;
    if (*mouseEvent == 8 && sprite->pRoot->MouseCursorCount)
        GFxASCharacter_DoMouseDrag(sprite);
    if (((bool (*)(void*))sprite->vtbl->vf4)(sprite)) {
        GFxDisplayList_PropagateMouseEvent(&sprite->DisplayList_DisplayObjectArray, mouseEvent);
        ((void (*)(void*, int*))sprite->vtbl->vf20)(sprite, mouseEvent);
    }
    return GRefCountNTSImpl_Release(sprite);
}
