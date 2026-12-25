// name: GFx_SpritePrevFrame  // src: GUESS (confidence: medium) (ActionScript prevFrame: goes one frame back when there is one, and stops)
// sub_140d55e50: get object, query count via vslot 0x278, optionally call vslot 0x288(count-1), tail-call vslot 0x290(1).
// rcx (self) is passed through unchanged to sub_140d606c0.
#include "types/GFxSprite.h"
extern "C" GFxSprite* GFx_SpriteGetTarget(char* self);  // 140d606c0

extern "C" long long sub_140d55e50(char* self) {
    GFxSprite* obj = GFx_SpriteGetTarget(self);
    if (obj) {
        int n = ((int (*)(GFxSprite*))obj->vtbl->vf4F)(obj);
        if (n > 0)
            ((void (*)(GFxSprite*, unsigned))obj->vtbl->vf51)(obj, n - 1);
        return ((long long (*)(GFxSprite*, unsigned))obj->vtbl->vf52)(obj, 1u);
    }
    return 0;
}
