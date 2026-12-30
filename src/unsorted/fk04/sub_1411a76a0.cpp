// name: ActorMover_SetFlagsAndWeight  // src: GUESS (confidence: low) (sets bit 0x8000 and 0x80 by a3 flag, writes word at +0x25e, adjusts byte at +0x25b; owner class uncl)
// sub_1411a76a0: updates flags at +0x150/+0x154 and byte/word fields at +0x256..+0x25e
#include "types/Struct_141196a30.h"
#include <stdint.h>

extern "C" void sub_1411a76a0(Struct_141196a30* png /* src: GUESS (medium) */, uint8_t filler /* src: GUESS (medium) */, int placement /* src: GUESS (medium) */) {
    if (png) {
        png->transformations |= 0x8000u;
        png->unk25E = filler;
        if (placement == 1)
            png->stateFlags |= 0x80u;
        else
            png->stateFlags &= ~0x80u;
        uint8_t unk256 = png->colorType;
        if (unk256 == 2)
            png->unk25B = 4;
        if (!unk256 && png->unk257 >= 8u)
            png->unk25B = 2;
    }
}
