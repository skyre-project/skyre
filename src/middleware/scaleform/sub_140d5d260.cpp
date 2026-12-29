// name: GFxSprite::BeginFill  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GFxFillStyle * GFxSprite::BeginFill(void))
// sub_140d5d260: call sub_140d5b600(this,true), then tail-call sub_140e07480(this->+0x320)
#include "types/GFxFillStyle.h"
#include "types/GFxSprite.h"
extern "C" void GFxSprite_AcquirePath(GFxSprite* self, bool flag);  // 140d5b600
extern "C" void* GFxDrawingContext_SetNewFill(void* p);  // 140e07480

extern "C" GFxFillStyle* sub_140d5d260(GFxSprite* self /* src: GUESS (medium) */) {
    GFxSprite_AcquirePath(self, true);
    return (GFxFillStyle*)GFxDrawingContext_SetNewFill(self->pDrawingAPI);
}
