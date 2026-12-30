// name: GFxSprite::MoveTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.881, 1 matched callees agree; declared void GFxSprite::MoveTo(float,float))
#include "types/GFxSprite.h"
#include "global_names.h"  // global names
extern "C" void GFxSprite_AcquirePath(GFxSprite* a, int b);  // 140d5b600
extern "C" void GFxDrawingContext_MoveTo(char* p, float x, float y);  // 140e070a0
extern "C" unsigned int sub_140d35d50(char* a);
extern "C" float DAT_141b5be8c;

extern "C" unsigned int sub_140d63680(GFxSprite* self, float localX /* src: GUESS (high) */, float localY /* src: GUESS (high) */) {
    GFxSprite_AcquirePath(self, 0);
    float k = kFloat_20;
    float x = localX * k;
    float y = localY * k;
    GFxDrawingContext_MoveTo((char*)self->pDrawingAPI, x, y);
    return sub_140d35d50((char*)self);
}
