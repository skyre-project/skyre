// name: SignExtend  // src: GUESS (confidence: high) (DirectXTex; for one BC6H end colour)
// Makes numbers of a few bits with a sign into whole ones.
#include <stdint.h>
#include "bc6h_block.h"

extern "C" bc6h::Color* sub_141047490(bc6h::Color* color, const uint8_t* precision) {
    for (int i = 0; i < 3; ++i) {
        const unsigned bits = precision[i];
        color->channels[i] |= color->channels[i] >> ((bits - 1) & 31) & 1 ? ~0 << (bits & 31) : 0;
    }
    return color;
}
