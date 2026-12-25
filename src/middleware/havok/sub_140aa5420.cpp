// name: hkColor::rgbFromFloats  // src: HAVOK_SDK (declared in hkColor.h; scales four floats by 255 and packs them as ARGB)
// sub_140aa5420: scales four float args by DAT_141b5bf6c, converts each via sub_140aabd30 in order x3,x0,x1,x2, tail-calls sub_140aa53f0.
#include "global_names.h"  // global names
extern "C" unsigned int hkColor_rgbFromChars(char* a, char* b, char* c, char* d);  // 140aa53f0
extern "C" unsigned int hkMath_hkFloatToInt(float x);  // 140aabd30
extern "C" float DAT_141b5bf6c;

extern "C" unsigned int sub_140aa5420(float x0, float x1, float x2, float x3) {
    float k = kFloat_255;
    unsigned char v0 = hkMath_hkFloatToInt(x3 * k);
    unsigned char v1 = hkMath_hkFloatToInt(x0 * k);
    unsigned char v2 = hkMath_hkFloatToInt(x1 * k);
    unsigned char v3 = hkMath_hkFloatToInt(x2 * k);
    return hkColor_rgbFromChars((char*)(size_t)v1, (char*)(size_t)v2, (char*)(size_t)v3, (char*)(size_t)v0);
}
