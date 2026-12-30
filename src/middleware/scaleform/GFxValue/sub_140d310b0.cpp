// name: GFxASCharacter::AddToOptimizedPlayList  // src: GUESS (confidence: medium) (links the character into the movie root's list of those to advance, once)
// sub_140d310b0: links node into list if not already marked (flag 0x80000 at +0xE8)
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/Struct_140d310b0.h"
#include <stdint.h>

namespace {
__forceinline bool test_bit19(uint32_t v) {
    return ((uint8_t)(v >> 19) & 1) != 0;
}

__forceinline bool test_bit4(uint16_t v) {
    return ((uint8_t)((uint8_t)v >> 4) & 1) != 0;
}
}

extern "C" void sub_140d310b0(GFxSprite* sprite /* src: GUESS (high) */, GFxMovieRoot* movieRoot /* src: GUESS (high) */) {
    if (test_bit19(sprite->stateFlags))
        return;
    if (test_bit19(movieRoot->Flags))
        return;

    uint16_t f96 = sprite->Flags;
    if (test_bit4(f96))
        return;
    if ((f96 & 0x100) != 0)
        return;
    if (sprite->Depth < -1)
        return;

    Struct_140d310b0* cur = (Struct_140d310b0*)sprite->pPlayPrev;
    if (cur) {
        do {
            if (test_bit19(cur->unkE8))
                break;
            cur = (Struct_140d310b0*)cur->unkB8;
        } while (cur);

        if (cur) {
            sprite->pPlayNextOpt = cur->playNext;
            cur->playNext = sprite;
            sprite->stateFlags |= 0x80000u;
            movieRoot->Flags |= 0x400u;
            return;
        }
    }

    sprite->pPlayNextOpt = movieRoot->pPlayListOptHead;
    *(void**)&movieRoot->pPlayListOptHead = sprite;
    sprite->stateFlags |= 0x80000u;
    movieRoot->Flags |= 0x400u;
}
