// name: BlendScanlinesWeighted3to1  // src: GUESS (confidence: medium) (per-byte loop computes 3*src1 + src2 + 2 >> 2, a 3:1 weighted rounded blend of two rows)
// sub_1415da2b0: blends two byte arrays dst[i] = (3 * src1[i] + src2[i] + 2) >> 2
#include <stdint.h>

extern "C" uint8_t* sub_1415da2b0(uint8_t* dst, const uint8_t* src1, const uint8_t* src2, int count) {
    for (int i = 0; i < count; ++i) {
        dst[i] = (uint8_t)((3 * src1[i] + src2[i] + 2) >> 2);
    }
    return dst;
}
