// name: hkColor::rgbFromFloats  // src: HAVOK_SDK (declared in hkColor.h; scales four floats by 255 and packs them as ARGB)
// sub_140aa5420: scales four float args by DAT_141b5bf6c, converts each via sub_140aabd30 in order x3,x0,x1,x2, tail-calls sub_140aa53f0.
#include "global_names.h"  // global names
extern "C" unsigned int hkColor_rgbFromChars(char* a, char* b, char* c, char* d);  // 140aa53f0
extern "C" unsigned int hkMath_hkFloatToInt(float x);  // 140aabd30
extern "C" float DAT_141b5bf6c;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140aa5420(float x0, float x1, float x2, float x3) {
    float k = kFloat_255;
    unsigned char alpha = hkMath_hkFloatToInt(x3 * k);
    unsigned char red = hkMath_hkFloatToInt(x0 * k);
    unsigned char green = hkMath_hkFloatToInt(x1 * k);
    unsigned char blue = hkMath_hkFloatToInt(x2 * k);
    return hkColor_rgbFromChars((char*)(size_t)red, (char*)(size_t)green, (char*)(size_t)blue, (char*)(size_t)alpha);
}
