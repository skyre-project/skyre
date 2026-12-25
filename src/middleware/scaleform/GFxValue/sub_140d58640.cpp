// name: GFx_SpriteUnloadMovie  // src: GUESS (confidence: medium) (ActionScript unloadMovie: queues the loading of an empty name for the clip)
// sub_140d58640: resolve object via sub_140d606c0; if non-null, vcall +0xA8 and forward to sub_140d41da0 with default global.
#include "types/GFxSprite.h"
#include "global_names.h"  // global names
extern "C" GFxSprite* GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" void GFxMovieRoot_AddLoadQueueEntry(void* a, void* b, void* c, int d, long long e);  // 140d41da0
extern "C" char DAT_141b58020[];

extern "C" void sub_140d58640(char* a1) {
    GFxSprite* ptarget = GFx_SpriteGetTarget(a1);
    if (ptarget) {
        void* v3 = ((void* (*)(GFxSprite*))ptarget->vtbl->vf15)(ptarget);
        GFxMovieRoot_AddLoadQueueEntry(v3, ptarget, str_Empty_19, 0, 0);
    }
}
