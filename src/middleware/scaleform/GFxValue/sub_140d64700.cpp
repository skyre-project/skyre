// name: GFxSprite::PropagateMouseEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.844, 2 matched callees agree; declared void GFxSprite::PropagateMouseEvent(GFxEventId const &))
// sub_140d64700: refcount bump, optional pre-hook, virtual-gated dispatch, then tail-call sub_140cf3270(this)
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
extern "C" __int64 GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxASCharacter_DoMouseDrag(void* p);  // 140d321a0
extern "C" void GFxDisplayList_PropagateMouseEvent(void* p, int* q);  // 140d3b1f0

extern "C" __int64 sub_140d64700(GFxSprite* a1, int* a2) {
    if (a1)
        ++a1->RefCount;
    if (*a2 == 8 && a1->pRoot->MouseCursorCount)
        GFxASCharacter_DoMouseDrag(a1);
    if (((bool (*)(void*))a1->vtbl->vf4)(a1)) {
        GFxDisplayList_PropagateMouseEvent(&a1->DisplayList_DisplayObjectArray, a2);
        ((void (*)(void*, int*))a1->vtbl->vf20)(a1, a2);
    }
    return GRefCountNTSImpl_Release(a1);
}
