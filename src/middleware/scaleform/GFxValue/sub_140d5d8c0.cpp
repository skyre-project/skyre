// name: GFxSprite::CurveTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.703, 2 matched callees agree; declared void GFxSprite::CurveTo(float,float,float,float))
// Draws a curve from the current point; the coordinates are in pixels.
#include "types/GFxMovieRoot.h"
#include "gfx_drawing.h"

extern "C" void GFxDrawingContext_CurveTo(GFxDrawingContext* context, float controlX, float controlY, float anchorX, float anchorY);  // 140e06e80: CurveTo

extern "C" void sub_140d5d8c0(GFxSprite* self, float controlX, float controlY, float anchorX, float anchorY) {
    GFxDrawingContext* context = gfx::DrawingContextOf(self);
    if (!context)
        context = gfx::MakeDrawingContext(self, self->pRoot->pHeap);
    GFxDrawingContext_CurveTo(context, controlX * gfx::kTwipsPerPixel, controlY * gfx::kTwipsPerPixel, anchorX * gfx::kTwipsPerPixel,
                              anchorY * gfx::kTwipsPerPixel);
    sub_140d35d50(self);
}
