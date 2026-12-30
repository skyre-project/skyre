// name: GFx_SpriteUnloadMovie  // src: GUESS (confidence: medium) (ActionScript unloadMovie: queues the loading of an empty name for the clip)
// sub_140d58640: resolve object via sub_140d606c0; if non-null, vcall +0xA8 and forward to sub_140d41da0 with default global.
#include "types/GFxSprite.h"
#include "global_names.h"  // global names
extern "C" GFxSprite* GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" void GFxMovieRoot_AddLoadQueueEntry(void* a, void* b, void* c, int d, long long e);  // 140d41da0
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d58640(char* fnCall /* src: GUESS (medium) */) {
    GFxSprite* ptarget = GFx_SpriteGetTarget(fnCall);
    if (ptarget) {
        void* movieRoot = ((void* (*)(GFxSprite*))ptarget->vtbl->vf15)(ptarget);
        GFxMovieRoot_AddLoadQueueEntry(movieRoot, ptarget, str_Empty_19, 0, 0);
    }
}
