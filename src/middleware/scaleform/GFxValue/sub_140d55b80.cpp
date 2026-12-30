// name: GFx_SpriteStop  // src: GUESS (confidence: medium) (ActionScript stop: sets the clip's play state to 1)
// sub_140d55b80: call sub_140d606c0; if non-null, tail-dispatch vfunc+0x290(obj, 1), else return null.
#include "types/GFxSprite.h"
extern "C" GFxSprite* GFx_SpriteGetTarget(char* self);  // 140d606c0

extern "C" long long sub_140d55b80(char* fnCall /* src: GUESS (medium) */) {  // fnCall passes straight through in rcx
    GFxSprite* p = GFx_SpriteGetTarget(fnCall);
    if (p)
        return ((long long (*)(GFxSprite*, int))p->vtbl->vf52)(p, 1);
    return (long long)p;
}
