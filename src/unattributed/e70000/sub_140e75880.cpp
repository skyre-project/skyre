// name: HSIToRGB  // src: GUESS (confidence: high) (HSI sector math, writes 3 bytes)
// sub_140e75880: converts HSI color (hue, saturation, intensity) to 8-bit RGB bytes
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e75880_outRGB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e75880_outRGB {
    unsigned char blue;                // 00  src: GUESS (medium)
    unsigned char green;                // 01  src: GUESS (medium)
    unsigned char red;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140e75880_outRGB) == 0x8, "Struct_140e75880_outRGB layout");
}

extern "C" void sub_140e75880(Struct_140e75880_outRGB* outRGB, float hue, float sat, float intensity) {
    double h = hue;
    double s = sat;
    double i = intensity;
    double r;
    double g;
    double b;

    if (h == 0.0) {
        b = i;
        g = i;
        r = i;
    } else if (h > 0.0 && h < 2.0943951023931953) {
        b = (1.0 - s) * i;
        double t = tan(h - 1.0471975511965976) * (1.0 / sqrt(3.0)) * 1.5;
        g = (t + 1.5) * i - (t + 0.5) * b;
        r = 3.0 * i - g - b;
    } else if (h >= 2.0943951023931953 && h < 4.1887902047863905) {
        r = (1.0 - s) * i;
        double t = tan(h - 3.1415926535897931) * (1.0 / sqrt(3.0)) * 1.5;
        b = (t + 1.5) * i - (t + 0.5) * r;
        g = 3.0 * i - b - r;
    } else {
        g = (1.0 - s) * i;
        double t = tan(h - 5.2359877559829888) * (1.0 / sqrt(3.0)) * 1.5;
        r = (t + 1.5) * i - (t + 0.5) * g;
        b = 3.0 * i - r - g;
    }

    float rf = (float)r;
    float gf = (float)g;
    float bf = (float)b;

    // outRGB is stored in reverse channel order (B, G, R at [0], [1], [2] of the pointer's view)
    outRGB->red = (uint8_t)(int)(rf * 255.0f);
    outRGB->green = (uint8_t)(int)(gf * 255.0f);
    outRGB->blue = (uint8_t)(int)(bf * 255.0f);
}
