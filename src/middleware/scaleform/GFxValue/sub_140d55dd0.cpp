// name: GFx_SpriteNextFrame  // src: GUESS (confidence: medium) (ActionScript nextFrame: goes one frame on when there is one, and stops)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d55dd0: null-checked vtable dispatch; compares a count at +0x310/+0x110 and tail-calls slot 0x290.
#include "types/GFxMovieDefRootNode.h"
#include "types/GFxTimelineDef.h"
#include "types/GFxSprite.h"

namespace {
// Struct_140d55dd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55dd0_self {
    unsigned char _pad_0[0x110];
    char* unk110;  // 110
    unsigned char _pad_118[0x1F8];
    char* unk310;  // 310
};
static_assert(sizeof(Struct_140d55dd0_self) == 0x318, "Struct_140d55dd0_self layout");
}

extern "C" GFxSprite* GFx_SpriteGetTarget(char* self);  // 140d606c0

extern "C" long long sub_140d55dd0(char* fnCall /* src: GUESS (medium) */) {  // a1 passes straight through in rcx
    GFxSprite* self = GFx_SpriteGetTarget(fnCall);
    if (!self)
        return 0;
    GFxMovieDefRootNode* p = self->pRootNode;
    int unk20;
    if (!p || p->ImportFlag) {
        GFxTimelineDef* o = (GFxTimelineDef*)self->pDef;
        unk20 = o->vtbl->GetFrameCount(o);
    } else {
        unk20 = p->LoadingFrame;
    }
    int currentFrame = ((int (*)(GFxSprite*))self->vtbl->vf4F)(self);
    if (currentFrame < unk20)
        ((void (*)(GFxSprite*, int))self->vtbl->vf51)(self, currentFrame + 1);
    return ((long long (*)(GFxSprite*, int))self->vtbl->vf52)(self, 1);
}
