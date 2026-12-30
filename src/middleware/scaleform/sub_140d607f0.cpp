// name: GFxSprite::GetASRootMovie  // src: SCALEFORM_SDK (slot 26 of GFxSprite's vtable 141a2bb80 in the GFx 3.3.94 library)
// sub_140d607f0 -- self when there is no object at +0x30 or (a2 == 0 and both 0x30 bits of +0x348 are set); else, with
// bit 4 of +0x96 clear, virtual slot 26 of that object (a2 passed on), otherwise sub_140d48630(+0x118, 0).
// retail runs it before the main menu. From the bytes.
#include "skd_ints.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
extern "C" long long GFxMovieRoot_GetLevelMovie(GFxMovieRoot* self, int key);  // 140d48630

extern "C" long long sub_140d607f0(GFxSprite* self, s64 allowParent /* src: GUESS (medium) */) {
    GFxSprite* o = self->pParent;
    if (!o) return (long long)self;
    if (!(char)allowParent && (self->frameFlags & 0x30) == 0x30) return (long long)self;
    if (!((*(unsigned char*)&self->Flags >> 4) & 1))
        return ((long long (*)(void*, long long))o->vtbl->vf1A)(o, allowParent);
    return GFxMovieRoot_GetLevelMovie(self->pRoot, 0);
}
