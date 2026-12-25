// name: GFxSprite::MoveTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.881, 1 matched callees agree; declared void GFxSprite::MoveTo(float,float))
#include "types/GFxSprite.h"
#include "global_names.h"  // global names
extern "C" void GFxSprite_AcquirePath(GFxSprite* a, int b);  // 140d5b600
extern "C" void sub_140e070a0(char* p, float x, float y);
extern "C" unsigned int sub_140d35d50(char* a);
extern "C" float DAT_141b5be8c;

extern "C" unsigned int sub_140d63680(GFxSprite* self, float a2, float a3) {
    GFxSprite_AcquirePath(self, 0);
    float k = kFloat_20;
    float x = a2 * k;
    float y = a3 * k;
    sub_140e070a0((char*)self->pDrawingAPI, x, y);
    return sub_140d35d50((char*)self);
}
