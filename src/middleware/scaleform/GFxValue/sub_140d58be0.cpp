// name: GFx_SpriteEndFill  // src: GUESS (confidence: medium) (ActionScript endFill: ends the current fill path)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d58be0: get object via sub_140d606c0; if non-null, call sub_140d5b600(obj,1) then tail-return sub_140e07220(obj->+0x320).
#include "types/GFxSprite.h"
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" void GFxSprite_AcquirePath(GFxSprite* self, bool flag);  // 140d5b600
extern "C" long long sub_140e07220(long long v);

extern "C" long long sub_140d58be0(char* fnCall /* src: GUESS (medium) */) {
    char* result = (char*)GFx_SpriteGetTarget(fnCall);
    GFxSprite* sprite = (GFxSprite*)result;
    if (result) {
        GFxSprite_AcquirePath(sprite, true);
        return sub_140e07220((long long)sprite->pDrawingAPI);
    }
    return (long long)result;
}
