// name: ReadSBits  // src: GUESS (confidence: medium) (reads N bits via helper, sign-extends by OR-ing high ones when top bit set)
#include "types/Struct_140d271d0.h"
#include <intrin.h>
// sub_140d79400: call sub_140d79a00, then if bit (a2-1) of the result is set, OR in ones from bit a2 upward.
extern "C" unsigned int GFxStream_ReadUInt(void* self, int numBits);  // 140d79a00

extern "C" unsigned int sub_140d79400(Struct_140d271d0* self /* src: GUESS (low) */, int bitCount /* src: GUESS (medium) */) {
    unsigned int bits = GFxStream_ReadUInt(self, bitCount);  // src: GUESS (medium)
    unsigned char bitPos = bitCount - 1;  // src: GUESS (medium)
    if (bits & (1u << bitPos))
        return (0xFFFFFFFFu << bitCount) | bits;
    return bits;  // src: GUESS (low)
}
