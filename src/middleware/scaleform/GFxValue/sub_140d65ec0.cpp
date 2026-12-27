// name: GFxSprite::SetLineStyle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.710, 3 matched callees agree; declared void GFxSprite::SetLineStyle(float,unsigned int,bool,GFxLineStyle::LineStyle,GFxLineStyle::LineStyle,GFxLineStyle::LineStyle,float))
// Sets how lines look from now on. If that is something new, a new path begins; a color without opacity means no line at all.
#include "types/GFxMovieRoot.h"
#include "gfx_drawing.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
constexpr unsigned kAlphaMask = 0xFF000000;
constexpr float kHairlineWidth = 0.05f;
}  // namespace

extern "C" bool sub_140e070c0(const GFxDrawingContext* context);  // there is no line style now
extern "C" void sub_140e074f0(GFxDrawingContext* context);  // sets no line style
extern "C" bool sub_140e07230(const GFxDrawingContext* context, float width, unsigned color, bool hinting, int scaling, int caps, int joins,
                              float miterLimit);  // this is the line style now
extern "C" void GFxDrawingContext_ChangeLineStyle(GFxDrawingContext* context, float width, unsigned color, bool hinting, int scaling, int caps, int joins,
                                                  float miterLimit);  // sets it

extern "C" void sub_140d65ec0(GFxSprite* self, float width, unsigned color, bool hinting, int scaling, int caps, int joins,
                              float miterLimit) {
    GFxDrawingContext* context = gfx::DrawingContextOf(self);
    if (!context)
        context = gfx::MakeDrawingContext(self, self->pRoot->pHeap);

    if (!(color & kAlphaMask)) {
        if (!sub_140e070c0(context)) {
            GFxSprite_AcquirePath(self, false);
            sub_140e074f0(gfx::DrawingContextOf(self));
        }
        return;
    }

    if (width <= 0.0f)
        width = kHairlineWidth;
    width *= gfx::kTwipsPerPixel;
    if (!sub_140e07230(context, width, color, hinting, scaling, caps, joins, miterLimit)) {
        GFxSprite_AcquirePath(self, false);
        GFxDrawingContext_ChangeLineStyle(gfx::DrawingContextOf(self), width, color, hinting, scaling, caps, joins, miterLimit);
    }
}
