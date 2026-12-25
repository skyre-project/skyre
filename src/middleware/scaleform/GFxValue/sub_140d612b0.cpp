// name: GFxSprite::GetLoadingFrame  // src: GUESS (confidence: medium) (the frame up to which the clip's movie is loaded)
// sub_140d612b0: queries cached 32-bit property from +0x310 or dispatches vfunc +0x50 on +0x110.
#include "types/GFxMovieDefRootNode.h"
#include "types/GFxTimelineDef.h"
#include "types/GFxSprite.h"
#include <stdint.h>

extern "C" unsigned int sub_140d612b0(GFxSprite* self) {
    GFxMovieDefRootNode* p = self->pRootNode;
    if (p && (char)p->ImportFlag == 0)
        return p->LoadingFrame;

    GFxTimelineDef* sub = (GFxTimelineDef*)self->pDef;
    return sub->vtbl->GetFrameCount(sub);
}
