// name: GFxSprite::CreateLineComplexFill  // src: GUESS (confidence: medium) (starts a new line path and asks the drawing for its complex fill)
// sub_140d5d7d0: calls sub_140d5b600(this, true), then tail-calls sub_140e06e30(this->[+0x320]).
#include "types/GFxFillStyle.h"
#include "types/GFxSprite.h"
extern "C" void* GFxSprite_AcquirePath(GFxSprite* self, bool flag);  // 140d5b600
extern "C" GFxFillStyle* GFxDrawingContext_CreateLineComplexFill(void* p);  // 140e06e30

extern "C" void* sub_140d5d7d0(GFxSprite* self /* src: GUESS (medium) */) {
    GFxSprite_AcquirePath(self, true);
    return GFxDrawingContext_CreateLineComplexFill(self->pDrawingAPI);
}
