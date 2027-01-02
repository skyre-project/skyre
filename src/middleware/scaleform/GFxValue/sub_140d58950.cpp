// name: GFx_SpriteBeginGradientFill  // src: GUESS (confidence: medium) (ActionScript beginGradientFill: starts a new fill path and gives the gradient to the drawing)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d58950: resolves sub-object via sub_140d606c0, calls sub_140d5b600(obj,true), then sub_140e07480 on obj+0x320 and forwards to sub_140d5fa80.
#include "types/GFxSprite.h"

struct GASFnCall;

extern "C" GFxSprite* GFx_SpriteGetTarget(const GASFnCall& call);  // 140d606c0: GFx_SpriteGetTarget
extern "C" void GFxSprite_AcquirePath(GFxSprite* sprite, bool newShapeFlag);  // 140d5b600: GFxSprite::AcquirePath
extern "C" void* GFxDrawingContext_SetNewFill(void* drawingContext);  // 140e07480: GFxDrawingContext::CreateLineComplexFill
extern "C" void GFx_SpriteCreateGradient(const GASFnCall& call, void* fillStyle);  // 140d5fa80: GFx_SpriteCreateGradient

extern "C" void sub_140d58950(const GASFnCall& call) {
    GFxSprite* sprite = GFx_SpriteGetTarget(call);
    if (!sprite)
        return;
    GFxSprite_AcquirePath(sprite, true);
    if (void* fillStyle = GFxDrawingContext_SetNewFill(sprite->pDrawingAPI))
        GFx_SpriteCreateGradient(call, fillStyle);
}
