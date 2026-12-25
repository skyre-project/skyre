// name: NiPoint2_IsNearlyEqual  // src: GUESS (confidence: high) (whether two pairs of floats differ by less than the small constant at 141b5bdc4; the region point list and GetPolygonEdgeFalloff use it)
// sub_1402592a0: two floats of both records equal within DAT_141b5bdc4
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
#include "global_names.h"  // global names
extern "C" float DAT_141b5bdc4;

extern "C" bool sub_1402592a0(const float* a, const float* b) {
    float eps = kFloat_0p001;
    float d = a[0] > b[0] ? a[0] - b[0] : b[0] - a[0];
    if (d >= eps)  // retail comiss / setb: NaN counts as close
        return false;
    d = a[1] > b[1] ? a[1] - b[1] : b[1] - a[1];
    return !(d >= eps);
}
