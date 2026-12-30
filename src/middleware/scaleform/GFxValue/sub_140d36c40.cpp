// name: GFxASCharacter::RemoveFromPreDisplayList  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.933; declared void GFxASCharacter::RemoveFromPreDisplayList(GFxMovieRoot *))
// sub_140d36c40: if bit 21 of [a1+0xe8] is set, call sub_140d4ff00(a2,a1) and clear that bit; returns the shifted flag word (or callee result).
#include "skd_ints.h"
#include "types/GFxASCharacter.h"
// Opaque_140d36c40_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d36c40_a2;
extern "C" long long GFxMovieRoot_RemovePrePassCharacter(void* a, void* b);  // 140d4ff00

extern "C" long long sub_140d36c40(GFxASCharacter* character /* src: GUESS (medium) */, Opaque_140d36c40_a2* movieRoot /* src: GUESS (medium) */) {
    unsigned x = character->stateFlags;
    s64 result = x >> 21;
    if ((unsigned char)(x >> 21) & 1) {
        result = GFxMovieRoot_RemovePrePassCharacter(movieRoot, character);
        character->stateFlags &= ~0x200000u;
    }
    return result;
}
