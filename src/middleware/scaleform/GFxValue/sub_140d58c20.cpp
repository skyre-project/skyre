// name: GFx_SpriteLineStyle  // src: LE_MAP (GFx_SpriteLineStyle at LE 0xad5dd0, matched by the unique string "horizontal")
// sub_140d58c20: MovieClip.lineStyle(thickness, rgb, alpha, pixelHinting, noScale, capsStyle, jointStyle, miterLimit) of
// ActionScript. Without arguments it ends the line style; otherwise it sets the style through the inlined
// GFxSprite::SetLineStyle (a colour without opacity means no line).
#include <string.h>
#include "types/GFxMovieRoot.h"
#include "gfx_drawing.h"
#include "gfx_fn_call.h"
#include "gfx_local.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
constexpr unsigned kAlphaMask = 0xFF000000;
constexpr unsigned kScriptDrawing = 0x400;  // GFxMovieRoot::Flags
constexpr float kDefaultMiterLimit = 3.0f;
constexpr float kHairlineWidth = 0.05f;

// GFxLineStyle::LineStyle
constexpr int kScaleNormal = 0;
constexpr int kScaleHorizontal = 2;
constexpr int kScaleVertical = 4;
constexpr int kScaleNone = 6;
constexpr int kJoinBevel = 0x10;
constexpr int kJoinMiter = 0x20;
constexpr int kCapNone = 0x40;
constexpr int kCapSquare = 0x80;
}  // namespace

extern "C" GFxSprite* GFx_SpriteGetTarget(const gfx::FunctionCall* call);  // 140d606c0: GFx_SpriteGetTarget
extern "C" double GASValue_ToNumber(const gfx::Value* value, void* environment);  // 140d0e090: GASValue::ToNumber
extern "C" unsigned GASValue_ToUInt32(const gfx::Value* value, void* environment);  // 140d0eff0: GASValue::ToUInt32
extern "C" bool GASValue_ToBool(const gfx::Value* value, void* environment);  // 140d0dde0: GASValue::ToBool
extern "C" bool sub_140e070c0(const GFxDrawingContext* context);  // there is no line style now
extern "C" void sub_140e074f0(GFxDrawingContext* context);  // sets no line style
extern "C" bool GFxDrawingContext_AcquirePath(GFxDrawingContext* context, bool newShape);  // 140e06ae0: GFxDrawingContext::AcquirePath
extern "C" bool sub_140e07230(const GFxDrawingContext* context, float width, unsigned color, bool hinting, int scaling, int caps, int joins,
                              float miterLimit);  // this is the line style now
extern "C" void GFxDrawingContext_ChangeLineStyle(GFxDrawingContext* context, float width, unsigned color, bool hinting, int scaling, int caps, int joins,
                                                  float miterLimit);  // sets it

namespace {
__forceinline GFxDrawingContext* DrawingContext(GFxSprite* sprite) {
    GFxDrawingContext* context = gfx::DrawingContextOf(sprite);  // src: GUESS (high)
    if (!context)
        context = gfx::MakeDrawingContext(sprite, sprite->pRoot->pHeap);
    return context;
}

// The text of an argument; the caller releases it.
__forceinline gfx::ActionStringNode* TextOf(const gfx::FunctionCall* call, int index) {
    gfx::ActionStringNode* text;  // src: GUESS (high)
    GASValue_ToStringImpl(GASFnCall_Arg(call, index), &text, call->environment, -1, false);
    return text;
}

// GASString::operator= with a temporary.
__forceinline void Assign(gfx::ActionStringNode** text, gfx::ActionStringNode* other) {
    ++other->refCount;
    gfx::ReleaseString(*text);
    *text = other;
    gfx::ReleaseString(other);
}

// GFxSprite::SetLineStyle, inlined.
__forceinline void SetLineStyle(GFxSprite* sprite, float width, unsigned color, bool hinting, int scaling, int caps, int joins, float miterLimit) {
    GFxDrawingContext* const context = DrawingContext(sprite);  // src: GUESS (high)
    if (!(color & kAlphaMask)) {
        if (!sub_140e070c0(context)) {
            GFxSprite_AcquirePath(sprite, false);
            sub_140e074f0(gfx::DrawingContextOf(sprite));
        }
        return;
    }
    if (width <= 0.0f)
        width = kHairlineWidth;
    width *= gfx::kTwipsPerPixel;
    if (!sub_140e07230(context, width, color, hinting, scaling, caps, joins, miterLimit)) {
        GFxSprite_AcquirePath(sprite, false);
        GFxDrawingContext_ChangeLineStyle(gfx::DrawingContextOf(sprite), width, color, hinting, scaling, caps, joins, miterLimit);
    }
}
}  // namespace

extern "C" void sub_140d58c20(const gfx::FunctionCall* call /* src: GUESS (high) */) {
    GFxSprite* const sprite = GFx_SpriteGetTarget(call);  // src: GUESS (high)
    if (!sprite)
        return;
    if (call->argumentCount <= 0) {
        if (sub_140e070c0(DrawingContext(sprite)))
            return;
        DrawingContext(sprite);
        sprite->pRoot->Flags |= kScriptDrawing;
        sub_140d35d50(sprite);
        GFxDrawingContext_AcquirePath(gfx::DrawingContextOf(sprite), false);
        sub_140e074f0(gfx::DrawingContextOf(sprite));
        return;
    }

    const float width = (float)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);  // src: GUESS (high)
    float miterLimit = kDefaultMiterLimit;  // src: GUESS (high)
    unsigned color = kAlphaMask;  // src: GUESS (high)
    bool hinting = false;  // src: GUESS (high)
    int scaling = kScaleNormal;  // src: GUESS (high)
    int caps = 0;  // src: GUESS (high)
    int joins = 0;  // src: GUESS (high)
    if (call->argumentCount > 1) {
        color = GASValue_ToUInt32(GASFnCall_Arg(call, 1), call->environment) | kAlphaMask;
        if (call->argumentCount > 2) {
            const float alpha = (float)GASValue_ToNumber(GASFnCall_Arg(call, 2), call->environment) * 255.0f / 100.0f;  // src: GUESS (high)
            const float atMost = alpha < 255.0f ? alpha : 255.0f;  // src: GUESS (high)
            const float clamped = 0.0f > atMost ? 0.0f : atMost;  // src: GUESS (high)
            color = (unsigned)clamped << 24 | (color & ~kAlphaMask);
            if (call->argumentCount > 3) {
                hinting = GASValue_ToBool(GASFnCall_Arg(call, 3), call->environment);
                if (call->argumentCount > 4) {
                    gfx::ActionStringNode* text = TextOf(call, 4);  // src: GUESS (high)
                    if (!strcmp(text->text, "none"))
                        scaling = kScaleNone;
                    else if (!strcmp(text->text, "vertical"))
                        scaling = kScaleVertical;
                    else if (!strcmp(text->text, "horizontal"))
                        scaling = kScaleHorizontal;
                    if (call->argumentCount > 5) {
                        Assign(&text, TextOf(call, 5));
                        if (!strcmp(text->text, "none"))
                            caps = kCapNone;
                        else
                            caps = !strcmp(text->text, "square") ? kCapSquare : 0;
                        if (call->argumentCount > 6) {
                            Assign(&text, TextOf(call, 6));
                            if (!strcmp(text->text, "miter"))
                                joins = kJoinMiter;
                            else if (!strcmp(text->text, "bevel"))
                                joins = kJoinBevel;
                            if (call->argumentCount > 7) {
                                const float limit = (float)GASValue_ToNumber(GASFnCall_Arg(call, 7), call->environment);  // src: GUESS (high)
                                const float atLeast = 1.0f > limit ? 1.0f : limit;  // src: GUESS (high)
                                miterLimit = 255.0f < atLeast ? 255.0f : atLeast;
                            }
                        }
                    }
                    gfx::ReleaseString(text);
                }
            }
        }
    }
    SetLineStyle(sprite, width, color, hinting, scaling, caps, joins, miterLimit);
}
