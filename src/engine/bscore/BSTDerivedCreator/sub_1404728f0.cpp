// name: GetShortestAngleDifference  // src: GUESS (confidence: medium) (computes angleTo-angleFrom, wraps by 2pi when beyond +/-pi)
// sub_1404728f0: wrapped angle difference (b - a): 0 stays 0; positive over pi returns 2pi - d; negative at/below -pi returns d + 2pi.
#include "global_names.h"  // global names
extern "C" float DAT_1417ed6a0;  // 2pi
extern "C" float DAT_1417ed6b0;  // -pi
extern "C" float DAT_141b5be64;  // pi

extern "C" float sub_1404728f0(float angleFrom /* src: GUESS (medium) */, float angleTo /* src: GUESS (medium) */) {
    float diff = angleTo - angleFrom;  // src: GUESS (high) (difference of the two params)
    if (diff == 0.0f)
        return diff;  // src: GUESS (low)
    if (diff >= 0.0f) {
        if (diff > kFloat_3p141593)
            return kFloat_6p283185 - diff;
        return diff;  // src: GUESS (low)
    }
    if (diff > kFloat_Neg3p141593)
        return diff;  // src: GUESS (low)
    return diff + kFloat_6p283185;
}
