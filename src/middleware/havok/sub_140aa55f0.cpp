// name: hkColor_HsvToRgb  // src: GUESS (confidence: high) (converts hue, saturation and value to red, green and blue; hkColor::rgbFromHSV calls it)
// sub_140aa55f0: HSV to RGB conversion
#include <intrin.h>

extern "C" void sub_140aa55f0(float* r, float* g, float* b, float h, float s, float v) {
    if (s == 0.0f) {
        *b = v;
        *g = v;
        *r = v;
        return;
    }

    int i;
    if (h == 1.0f) {
        h = 6.0f;
        i = 5;
    } else {
        h *= 6.0f;
        __m128 vh = _mm_set_ss(h);
        int tr = _mm_cvtt_ss2si(vh);
        float fl = h;
        if (tr != (int)0x80000000 && (float)tr != h) {
            int neg = _mm_movemask_ps(_mm_unpacklo_ps(vh, vh)) & 1;
            fl = (float)(tr - neg);
        }
        i = (int)fl;
    }

    float f = h - (float)i;
    float p = (1.0f - s) * v;
    float q = (1.0f - s * f) * v;
    float t = (1.0f - s * (1.0f - f)) * v;

    switch (i) {
    case 0:
        *r = v;
        *g = t;
        *b = p;
        break;
    case 1:
        *r = q;
        *g = v;
        *b = p;
        break;
    case 2:
        *r = p;
        *g = v;
        *b = t;
        break;
    case 3:
        *r = p;
        *g = q;
        *b = v;
        break;
    case 4:
        *r = t;
        *g = p;
        *b = v;
        break;
    default:
        *r = v;
        *g = p;
        *b = q;
        break;
    }
}
