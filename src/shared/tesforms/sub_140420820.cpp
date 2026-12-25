// name: ComputeClampedFalloffScale  // src: GUESS (confidence: low) (clamps input, normalizes to a ratio, scales by a vtable slot-8 percentage arg 0x1e; purpose unclear)
// Scales a float by a clamped ratio and a vtable-queried factor (slot +8, arg 0x1e).
#include "global_names.h"  // global names
extern "C" float DAT_1420aa400;
extern "C" float DAT_1420aa3e8;
extern "C" float DAT_1420aa418;

extern "C" float sub_140420820(char* self /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, float input /* src: GUESS (medium) */) {
    float upper = fMoveWeightMax;  // src: GUESS (medium)
    float lower = fMoveWeightMin;  // src: GUESS (medium)
    float clamped = (upper < input) ? upper : input;  // src: GUESS (medium)
    float t = (clamped + lower) / (upper - lower);  // src: GUESS (low)
    t = t * fMoveEncumEffect;
    t = 1.0f - t;
    float result = t * scale;  // src: GUESS (medium)
    // Vtable slot 8 supplies a percentage factor; applied only when positive.
    float factor = (*(float (**)(void*, int))(*(char**)self + 8))(self, 0x1e) * 0.01f;  // src: GUESS (medium)
    if (factor > 0.0f)
        result = result * factor;
    return result;
}
