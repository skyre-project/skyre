// name: GFxASCharacter::ModifyOptimizedPlayList  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.963; declared void GFxASCharacter::ModifyOptimizedPlayList(GFxMovieRoot *))
// sub_140d635f0: vtable(+0x248) dispatch on flag bit 19 of [this+0xE8]; -1 -> sub_140d36b00, 1 -> tail sub_140d310b0.
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
extern "C" char GFxASCharacter_AddToOptimizedPlayList(GFxSprite* a1, void* a2);  // 140d310b0
extern "C" char GFxASCharacter_RemoveFromOptimizedPlayList(void* a1, void* a2);  // 140d36b00

extern "C" char sub_140d635f0(GFxSprite* a1, GFxMovieRoot* a2) {
    unsigned v = a1->unkE8;
    unsigned char f = (v >> 0x13) & 1;
    int r = ((int (*)(void*, unsigned char))a1->vtbl->vf49)(a1, f);
    if (r == -1) {
        return GFxASCharacter_RemoveFromOptimizedPlayList(a1, a2);
    } else if (r == 1) {
        return GFxASCharacter_AddToOptimizedPlayList(a1, a2);
    }
    return r;
}
