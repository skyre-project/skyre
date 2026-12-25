// name: GFxSprite::SpriteLineGradientStyle  // src: GUESS (confidence: medium) (gives the line style of the sprite's drawing context a gradient fill)
// MovieClip.lineGradientStyle of ActionScript: from now on lines get a gradient.
#include "types/GFxSprite.h"

struct GASFnCall;

extern "C" GFxSprite* GFx_SpriteGetTarget(const GASFnCall& call);  // 140d606c0: GFx_SpriteGetTarget
extern "C" void GFxSprite_AcquirePath(GFxSprite* sprite, bool newShapeFlag);  // 140d5b600: GFxSprite::AcquirePath
extern "C" void* GFxDrawingContext_CreateLineComplexFill(void* drawingContext);  // 140e06e30: GFxDrawingContext::CreateLineComplexFill
extern "C" void GFx_SpriteCreateGradient(const GASFnCall& call, void* fillStyle);  // 140d5fa80: GFx_SpriteCreateGradient

extern "C" void sub_140d589a0(const GASFnCall& call) {
    GFxSprite* sprite = GFx_SpriteGetTarget(call);
    if (!sprite)
        return;
    GFxSprite_AcquirePath(sprite, true);
    if (void* fillStyle = GFxDrawingContext_CreateLineComplexFill(sprite->pDrawingAPI))
        GFx_SpriteCreateGradient(call, fillStyle);
}
