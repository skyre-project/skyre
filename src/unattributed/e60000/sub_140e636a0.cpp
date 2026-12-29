// name: GCompoundShape::SetCurveTolerance  // src: GUESS (confidence: high) (stores the tolerance and its scaled square in the first two fields; called right after the GCompoundShape constructor)
// sub_140e636a0: stores a2 and (a2 * 0.25)^2
#include "global_names.h"  // global names
extern "C" char DAT_141b5be00[];  // 0.25f

extern "C" void sub_140e636a0(float* dst /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    *dst = value;
    float scaled = value * *(const float*)kFloat_0p25;  // src: GUESS (medium)
    dst[1] = scaled * scaled;
}
