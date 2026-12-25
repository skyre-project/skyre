// name: GFx_SpriteBeginGradientFill  // src: GUESS (confidence: medium) (ActionScript beginGradientFill: starts a new fill path and gives the gradient to the drawing)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d58950: resolves sub-object via sub_140d606c0, calls sub_140d5b600(obj,true), then sub_140e07480 on obj+0x320 and forwards to sub_140d5fa80.
#include "types/GFxSprite.h"
extern "C" GFxSprite* GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" void GFxSprite_AcquirePath(GFxSprite* self, bool flag);  // 140d5b600
extern "C" long long GFxDrawingContext_SetNewFill(void* p);  // 140e07480
extern "C" long long GFx_SpriteCreateGradient(void* self, void* arg);  // 140d5fa80

extern "C" long long sub_140d58950(char* fnCall /* src: GUESS (medium) */) {
    GFxSprite* sprite = GFx_SpriteGetTarget(fnCall);
    if (sprite) {
        GFxSprite_AcquirePath(sprite, true);
        void* r = (void*)GFxDrawingContext_SetNewFill(sprite->pDrawingAPI);
        if (r)
            return GFx_SpriteCreateGradient(fnCall, r);
    }
    return 0;
}
