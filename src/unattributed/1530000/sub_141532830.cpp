// name: ApplyInverseGamma  // src: GUESS (confidence: medium) (returns powfx, 1/gamma, an inverse-gamma transfer curve; no class context)
// sub_141532830: inverse-gamma transfer, powf(x, 1 / gamma) (handler stored by sub_141530e60).
#include <math.h>

extern "C" float sub_141532830(float x, float gamma) {
    return powf(x, 1.0f / gamma);
}
