// name: GFxSprite::EndFill  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140d5dde0: calls sub_140d5b600(self,true), then tail-calls sub_140e07220(self->+0x320).
#include "types/GFxSprite.h"
extern "C" void GFxSprite_AcquirePath(GFxSprite* self, bool flag);  // 140d5b600
extern "C" void* sub_140e07220(void* p);

extern "C" void* sub_140d5dde0(GFxSprite* self /* src: GUESS (medium) */) {
    GFxSprite_AcquirePath(self, true);
    return sub_140e07220(self->pDrawingAPI);
}
