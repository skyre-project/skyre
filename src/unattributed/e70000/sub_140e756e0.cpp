// name: RGBToHSV  // src: GUESS (confidence: medium) (converts RGB bytes to normalized floats, computes max/min chroma, hue sector divided by 6, writes H/)
// RGB bytes -> HSV floats (H->a2, S->a3, V->a4); returns R byte or 0 on degenerate cases.
#include <windows.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e756e0_rgb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e756e0_rgb {
    unsigned char red;                // 00  src: GUESS (low)
    unsigned char green;                // 01  src: GUESS (low)
    unsigned char blue;                // 02  src: GUESS (low)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140e756e0_rgb) == 0x8, "Struct_140e756e0_rgb layout");
}
extern "C" long long sub_140e756e0(Struct_140e756e0_rgb* rgb /* src: GUESS (high) */, float* hue /* src: GUESS (high) */, float* saturation /* src: GUESS (high) */, float* value /* src: GUESS (high) */) {
    float blueF = 0.0f;  // src: GUESS (high)
    unsigned char blue = rgb->blue;  // src: GUESS (high)
    if (blue) blueF = (float)blue / 255.0f;
    float greenF = 0.0f;  // src: GUESS (high)
    unsigned char green = rgb->green;  // src: GUESS (high)
    if (green) greenF = (float)green / 255.0f;
    unsigned char red = rgb->red;  // src: GUESS (high)
    float redF = 0.0f;  // src: GUESS (high)
    if (red) redF = (float)red / 255.0f;
    float maxGR = greenF > redF ? greenF : redF;  // src: GUESS (medium)
    float maxC = blueF > maxGR ? blueF : maxGR;  // src: GUESS (medium)
    float minGR = greenF < redF ? greenF : redF;  // src: GUESS (medium)
    float minC = blueF < minGR ? blueF : minGR;  // src: GUESS (medium)
    float maxV = maxC;  // src: GUESS (medium)
    *value = maxV;
    float delta = maxV - minC;  // src: GUESS (high)
    if (maxV == 0.0f) {
        *saturation = 0.0f;
        *hue = 0.0f;
        return 0;
    }
    *saturation = delta / maxV;
    if (delta / maxV == 0.0f) {
        *hue = 0.0f;
        return 0;
    }
    float hueSector;  // src: GUESS (medium)
    if (blueF == maxV) {
        hueSector = (greenF - redF) / delta;
    } else if (greenF == maxV) {
        hueSector = (redF - blueF) / delta + 2.0f;
    } else {
        hueSector = (blueF - greenF) / delta + 4.0f;
    }
    float hueNorm = (float)((double)hueSector / 6.0);  // src: GUESS (medium)
    *hue = hueNorm;
    if (hueNorm < 0.0f) {
        hueNorm = (float)((double)hueNorm + 1.0);
        *hue = hueNorm;
    }
    if (hueNorm > 1.0f)
        *hue = (float)((double)hueNorm - 1.0);
    return red;  // src: GUESS (low)
}
