// name: GFxASCharacter::ModifyOptimizedPlayList  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.963; declared void GFxASCharacter::ModifyOptimizedPlayList(GFxMovieRoot *))
// sub_140d635f0: vtable(+0x248) dispatch on flag bit 19 of [this+0xE8]; -1 -> sub_140d36b00, 1 -> tail sub_140d310b0.
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
extern "C" char GFxASCharacter_AddToOptimizedPlayList(GFxSprite* sprite, void* movieRoot);  // 140d310b0
extern "C" char GFxASCharacter_RemoveFromOptimizedPlayList(void* self, void* movieRoot);  // 140d36b00

extern "C" char sub_140d635f0(GFxSprite* self /* src: GUESS (medium) */, GFxMovieRoot* movieRoot /* src: GUESS (medium) */) {
    unsigned v = self->stateFlags;
    unsigned char f = (v >> 0x13) & 1;
    int r = ((int (*)(void*, unsigned char))self->vtbl->vf49)(self, f);
    if (r == -1) {
        return GFxASCharacter_RemoveFromOptimizedPlayList(self, movieRoot);
    } else if (r == 1) {
        return GFxASCharacter_AddToOptimizedPlayList(self, movieRoot);
    }
    return r;
}
