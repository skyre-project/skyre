// name: GFxSprite::BeginFill  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.962, 1 matched callees agree; declared void GFxSprite::BeginFill(unsigned int))
// sub_140d5d290: calls sub_140d5b600(this, true), then tail-calls sub_140e07370(this->[+0x320], a2).
#include "types/GFxSprite.h"
extern "C" void GFxSprite_AcquirePath(GFxSprite* self, bool flag);  // 140d5b600
extern "C" long long GFxDrawingContext_SetFill(void* obj, unsigned int v);  // 140e07370

extern "C" long long sub_140d5d290(GFxSprite* self /* src: GUESS (medium) */, unsigned int rgba /* src: GUESS (medium) */) {
    GFxSprite_AcquirePath(self, true);
    return GFxDrawingContext_SetFill(self->pDrawingAPI, rgba);
}
