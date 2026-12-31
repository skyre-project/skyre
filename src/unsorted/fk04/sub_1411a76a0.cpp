// name: ActorMover_SetFlagsAndWeight  // src: GUESS (confidence: low) (sets bit 0x8000 and 0x80 by a3 flag, writes word at +0x25e, adjusts byte at +0x25b; owner class uncl)
// sub_1411a76a0: updates flags at +0x150/+0x154 and byte/word fields at +0x256..+0x25e
#include "types/png_struct.h"
#include <stdint.h>

extern "C" void sub_1411a76a0(png_struct* png /* src: GUESS (medium) */, uint8_t filler /* src: GUESS (medium) */, int placement /* src: GUESS (medium) */) {
    if (png) {
        png->transformations |= 0x8000u;
        png->filler = filler;
        if (placement == 1)
            png->flags |= 0x80u;
        else
            png->flags &= ~0x80u;
        uint8_t unk256 = png->color_type;
        if (unk256 == 2)
            png->usr_channels = 4;
        if (!unk256 && png->bit_depth >= 8u)
            png->usr_channels = 2;
    }
}
