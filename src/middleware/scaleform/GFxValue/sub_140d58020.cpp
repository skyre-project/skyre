// name: GFx_SpriteGetNextHighestDepth  // src: GUESS (confidence: medium) (ActionScript getNextHighestDepth: the depth above the highest one in use, not below 0)
// sub_140d58020: if sub_140d606c0(self) is non-null, store clamped (sub_140d3ae20(v+0x128)-0x3fff) into *(self+8)'s child, set state 4, return the optional sub_140d0cd70 result.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d58020_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d58020_v {
    unsigned char _pad_0[0x128];
    unsigned char DisplayList_DisplayObjectArray[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxSprite)
};
static_assert(sizeof(Struct_140d58020_v) == 0x130, "Struct_140d58020_v layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" int GFxDisplayList_GetLargestDepthInUse(void* self);  // 140d3ae20

extern "C" int sub_140d58020(GASFnCall* self) {
    Struct_140d58020_v* v = (Struct_140d58020_v*)GFx_SpriteGetTarget(self);
    char r = 0;
    if (v) {
        int e = GFxDisplayList_GetLargestDepthInUse(&v->DisplayList_DisplayObjectArray);
        GASValue* b = self->Result;
        int d = e - 0x3fff;
        if (d < 0)
            d = 0;
        if ((unsigned char)b->T >= 5)
            r = 0, GASValue_DropRefs((unsigned char*)b), r = 1;
        *(int*)&b->payload = d;
        b->T = 4;
    }
    return r;
}
