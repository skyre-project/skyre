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

extern "C" void sub_140d310b0(GFxSprite* a1, GFxMovieRoot* a2) {
    if (test_bit19(a1->unkE8))
        return;
    if (test_bit19(a2->Flags))
        return;

    uint16_t f96 = a1->Flags;
    if (test_bit4(f96))
        return;
    if ((f96 & 0x100) != 0)
        return;
    if (a1->Depth < -1)
        return;

    Struct_140d310b0* cur = (Struct_140d310b0*)a1->pPlayPrev;
    if (cur) {
        do {
            if (test_bit19(cur->unkE8))
                break;
            cur = (Struct_140d310b0*)cur->unkB8;
        } while (cur);

        if (cur) {
            a1->pPlayNextOpt = cur->unkC0;
            cur->unkC0 = a1;
            a1->unkE8 |= 0x80000u;
            a2->Flags |= 0x400u;
            return;
        }
    }

    a1->pPlayNextOpt = a2->pPlayListOptHead;
    *(void**)&a2->pPlayListOptHead = a1;
    a1->unkE8 |= 0x80000u;
    a2->Flags |= 0x400u;
}
