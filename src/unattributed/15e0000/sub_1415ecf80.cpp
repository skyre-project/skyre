// name: EvaluateEaseCurve  // src: GUESS (confidence: medium) (switch on easeType selects sine-based easing curves out, in, in-out over normalized t; a free functi)
#include <math.h>
// sub_1415ecf80: piecewise easing curve selected by int a1 (1..5), float a2 in xmm1, float result.
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" __declspec(dllimport) float fminf(float, float);

extern "C" float sub_1415ecf80(int easeType /* src: GUESS (medium) */, float t /* src: GUESS (medium) */) {
    int typeMinus1 = easeType - 1;  // src: GUESS (low)
    if (!typeMinus1)
        return crt_sinf(t * 1.5707964f);
    int typeMinus2 = typeMinus1 - 1;  // src: GUESS (low)
    if (typeMinus2) {
        int typeMinus3 = typeMinus2 - 1;  // src: GUESS (low)
        if (!typeMinus3) {
            float shifted = crt_sinf(t * 3.1415927f - 1.5707964f);  // src: GUESS (low)
            return (crt_sinf(shifted * 1.5707964f) + 1.0f) * 0.5f;
        }
        int typeMinus4 = typeMinus3 - 1;  // src: GUESS (low)
        if (!typeMinus4) {
            float clamped = fminf(t * 4.0f, 1.0f);  // src: GUESS (low)
            return clamped + (float)((float)(crt_sinf(t * 9.424778f) * 4.0f) * (float)(1.0f - t));
        }
        if (typeMinus4 != 1)
            return t;
    }
    return crt_sinf(t * 1.5707964f - 1.5707964f) + 1.0f;
}
