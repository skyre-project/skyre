// name: GFxSprite::SpriteLineTo  // src: GUESS (confidence: high) (takes two numbers from the call and passes them to GFxDrawingContext::LineTo)
// MovieClip.lineTo(x, y) of ActionScript.
#include "types/GFxMovieRoot.h"
#include "gfx_drawing.h"
#include "gfx_fn_call.h"

extern "C" GFxSprite* GFx_SpriteGetTarget(const gfx::FunctionCall* call);  // 140d606c0: GFx_SpriteGetTarget
extern "C" double GASValue_ToNumber(const gfx::Value* value, void* environment);  // 140d0e090: GASValue::ToNumber
extern "C" void GFxDrawingContext_LineTo(GFxDrawingContext* context, float x, float y);  // 140e07070: GFxDrawingContext::LineTo

extern "C" void sub_140d59320(const gfx::FunctionCall* call) {
    GFxSprite* sprite = GFx_SpriteGetTarget(call);
    if (!sprite || call->argumentCount < 2)
        return;
    const float x = (float)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    const float y = (float)GASValue_ToNumber(GASFnCall_Arg(call, 1), call->environment);
    GFxDrawingContext* context = gfx::DrawingContextOf(sprite);
    if (!context) {
        GFxMovieRoot* movieRoot = sprite->pRoot;
        auto getMovieHeap = *(GMemoryHeap * (**)(void*))(*(char**)movieRoot + 0x1E8);
        context = gfx::MakeDrawingContext(sprite, getMovieHeap(movieRoot));
    }
    GFxDrawingContext_LineTo(context, x * gfx::kTwipsPerPixel, y * gfx::kTwipsPerPixel);
    sub_140d35d50(sprite);
}
