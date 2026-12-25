// name: hkColor::rgbFromHSV  // src: HAVOK_SDK (declared in hkColor.h; HSV to RGB, then rgbFromFloats)
// sub_140aa54e0: converts float color components via sub_140aa55f0 and packs via sub_140aa5420
#include <stdint.h>

extern "C" void hkColor_HsvToRgb(float* out0, float* out1, float* out2, float a1, float a2, float a3);  // 140aa55f0
extern "C" unsigned int hkColor_rgbFromFloats(float x0, float x1, float x2, float x3);  // 140aa5420

extern "C" unsigned int sub_140aa54e0(float hue /* src: GUESS (medium) */, float saturation /* src: GUESS (medium) */, float brightness /* src: GUESS (medium) */, float alpha) {
    float blue;
    float green;
    float red;
    hkColor_HsvToRgb(&red, &green, &blue, hue, saturation, brightness);
    return hkColor_rgbFromFloats(red, green, blue, alpha);
}
