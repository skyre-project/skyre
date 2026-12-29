// name: GFxSprite::SetNoFill  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GFxSprite::SetNoFill(void))
// sub_140d667f0: calls sub_140d5b600(this,true), then tail-jumps sub_140e074e0(this->[+0x320]).
#include "types/GFxSprite.h"
#include <stdint.h>
extern "C" void GFxSprite_AcquirePath(GFxSprite* self, bool flag);  // 140d5b600
extern "C" long long sub_140e074e0(void* p);
extern "C" long long sub_140d667f0(GFxSprite* self /* src: GUESS (medium) */) {
    GFxSprite_AcquirePath(self, true);
    return sub_140e074e0(self->pDrawingAPI);
}
