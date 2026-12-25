// name: NiPosKey::GetSecondDerivativeNoInterp  // src: GUESS (confidence: medium) (ignores time and keys, copies constant NiPoint3::ZERO to out; no-interpolation key type)
// sub_140f704d0: NiPosKey (no interpolation) second derivative (key table DAT_14331e280[pos * 6]): writes NiPoint3::ZERO (0x14331c458).
// Retail: r9 = out, nothing else is read.
#include "global_names.h"  // global names
extern "C" float DAT_14331c458[];
extern "C" void sub_140f704d0(float /*t*/, const float* /*k0*/, const float* /*k1*/, float* out) {
    out[0] = NiPoint3_ZERO[0];
    out[1] = NiPoint3_ZERO[1];
    out[2] = NiPoint3_ZERO[2];
}
