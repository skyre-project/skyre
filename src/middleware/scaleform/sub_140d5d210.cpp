// name: GFxSprite::BeginBitmapFill  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.976, 1 matched callees agree; declared void GFxSprite::BeginBitmapFill(GFxFillType,GFxImageResource *,GMatrix2D const &))
// sub_140d5d210: calls sub_140d5b600(this,1) then tail-calls sub_140e072d0(this->[0x320], ...).
#include "types/GMatrix2D.h"
#include "types/GFxImageResource.h"
#include "types/GFxSprite.h"
extern "C" void GFxSprite_AcquirePath(GFxSprite* self, bool flag);  // 140d5b600
extern "C" __int64 GFxDrawingContext_SetBitmapFill(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7);  // 140e072d0

extern "C" __int64 sub_140d5d210(GFxSprite* self, unsigned int fillType /* src: GUESS (medium) */, GFxImageResource* imageResource, GMatrix2D* matrix2D, __int64 bitmapExtraFirst /* src: GUESS (low) */, __int64 bitmapExtraSecond /* src: GUESS (low) */, __int64 bitmapExtraThird /* src: GUESS (low) */) {
    GFxSprite_AcquirePath(self, 1);
    return GFxDrawingContext_SetBitmapFill((long long)self->pDrawingAPI, fillType, (__int64)imageResource, (__int64)matrix2D, bitmapExtraFirst, bitmapExtraSecond, bitmapExtraThird);
}
