// name: NiPosKey::InterpolateNone  // src: GUESS (confidence: medium) (writes NiPoint3::ZERO to out, ignores time and key inputs; default no-interpolation position key)
// sub_140f70470: NiPosKey (no interpolation) interpolate (key table DAT_14331e040[pos * 6]): writes NiPoint3::ZERO (0x14331c458).
// Retail: r9 = out, nothing else is read.
#include "global_names.h"  // global names
extern "C" float DAT_14331c458[];
extern "C" void sub_140f70470(float /*t*/, const float* /*k0*/, const float* /*k1*/, float* out) {
    out[0] = NiPoint3_ZERO[0];
    out[1] = NiPoint3_ZERO[1];
    out[2] = NiPoint3_ZERO[2];
}
