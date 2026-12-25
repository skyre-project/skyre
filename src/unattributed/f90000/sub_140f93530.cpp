// name: NiStepPosKey::GetSecondDerivative  // src: GUESS (confidence: medium) (writes the NiPoint3::ZERO constant to out; step keys have zero second derivative)
// sub_140f93530: NiStepPosKey second derivative (key table DAT_14331e280[pos * 6 + STEP]): writes NiPoint3::ZERO (0x14331c458).
// Retail: r9 = out, nothing else is read.
#include "global_names.h"  // global names
extern "C" float DAT_14331c458[];
extern "C" void sub_140f93530(float /*t*/, const float* /*k0*/, const float* /*k1*/, float* out) {
    out[0] = NiPoint3_ZERO[0];
    out[1] = NiPoint3_ZERO[1];
    out[2] = NiPoint3_ZERO[2];
}
