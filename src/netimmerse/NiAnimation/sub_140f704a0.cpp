// name: NiPosKey::GetDerivativeNoInterp  // src: GUESS (confidence: medium) (writes NiPoint3::ZERO to out; no-interpolation key has zero slope)
// sub_140f704a0: NiPosKey (no interpolation) first derivative (key table DAT_14331e160[pos * 6]): writes NiPoint3::ZERO (0x14331c458).
// Retail: r9 = out, nothing else is read.
#include "global_names.h"  // global names
extern "C" float DAT_14331c458[];
// NiPoint3::ZERO is the zero derivative: a key with no interpolation has no slope.
extern "C" void sub_140f704a0(float /*t*/, const float* /*k0*/, const float* /*k1*/, float* out /* src: GUESS (high) */) {
    out[0] = NiPoint3_ZERO[0];
    out[1] = NiPoint3_ZERO[1];
    out[2] = NiPoint3_ZERO[2];
}
