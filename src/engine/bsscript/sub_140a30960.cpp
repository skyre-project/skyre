// name: RadiansToDegrees  // src: GUESS (confidence: medium) (single-precision radians to degrees scale by 180/pi, the constant at DAT_14182480c is 57.295776)
// sub_140a30960: converts an angle in radians (the fourth float argument, xmm3) to degrees and returns it in xmm0.
#include "global_names.h"  // global names

extern "C" float DAT_14182480c;  // src: GUESS (confidence: medium) (180 / pi, 57.295776)

extern "C" float sub_140a30960(float, float, float, float radians /* src: GUESS (high) */) {
    return radians * kFloat_57p29578;
}
