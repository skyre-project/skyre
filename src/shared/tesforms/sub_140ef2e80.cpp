// name: NiColor::Clamp  // src: GUESS (confidence: medium) (clamps three consecutive floats to 1.0 max; called from Sky::SetColor, so it's a color-component hel)
// sub_140ef2e80: clamp three floats at a1[0..2] to at most 1.0
#include "global_names.h"  // global names
extern "C" char DAT_141b5be28[];

extern "C" void sub_140ef2e80(float* values /* src: GUESS (medium) */) {
    float one = *(float*)kFloat_1_copy10;  // src: GUESS (medium)
    if (one < values[0]) values[0] = 1.0f;
    if (one < values[1]) values[1] = 1.0f;
    if (one < values[2]) values[2] = 1.0f;
}
