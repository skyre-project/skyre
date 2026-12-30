// name: ConvertBGRToHSI  // src: GUESS (confidence: medium) (normalizes BGR bytes, computes intensity as mean, saturation as 1-min/I, hue via acos)
// 8-bit BGR to float HSI color space conversion.
#include <math.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e753f0_bgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e753f0_bgr {
    unsigned char blue;                // 00  src: GUESS (low)
    unsigned char green;                // 01  src: GUESS (low)
    unsigned char red;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140e753f0_bgr) == 0x8, "Struct_140e753f0_bgr layout");
}

extern "C" float DAT_141b5bf6c;
extern "C" double DAT_141839e70;
extern "C" double DAT_141b5be38;
extern "C" double DAT_141976ea0;
extern "C" double qword_141A3FEA0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e753f0(const Struct_140e753f0_bgr* bgr /* src: GUESS (high) */, float* h /* src: GUESS (high) */, float* s /* src: GUESS (high) */, float* i /* src: GUESS (high) */) {
    float scale = kFloat_255;  // src: GUESS (medium)
    float bf = 0.0f;  // src: GUESS (medium)
    float rf = (const uint8_t)bgr->red ? ((float)(const uint8_t)bgr->red / scale) : 0.0f;  // src: GUESS (medium)
    float gf = (const uint8_t)bgr->green ? ((float)(const uint8_t)bgr->green / scale) : 0.0f;  // src: GUESS (medium)
    if ((const uint8_t)bgr->blue)
        bf = (float)(const uint8_t)bgr->blue / scale;

    double r = (double)rf;  // src: GUESS (medium)
    double g = (double)gf;  // src: GUESS (medium)
    double h_val = 0.0;  // src: GUESS (medium)
    double b = (double)bf;  // src: GUESS (medium)
    double i_val = (r + g + b) / kDouble_3;  // src: GUESS (medium)
    double s_val;  // src: GUESS (medium)
    if (i_val == 0.0) {
        s_val = kDouble_1;
    } else {
        // saturation = 1 - min(r,g,b) / intensity
        double minimumRG = _mm_cvtsd_f64(_mm_min_sd(_mm_set_sd(r), _mm_set_sd(g)));  // src: GUESS (medium)
        double minimumRGB = _mm_cvtsd_f64(_mm_min_sd(_mm_set_sd(minimumRG), _mm_set_sd(b)));  // src: GUESS (medium)
        s_val = kDouble_1 - minimumRGB / i_val;
    }
    if (r != g || g != b) {
        double rg = r - g;  // src: GUESS (medium)
        double gb = g - b;  // src: GUESS (medium)
        double rb = r - b;  // src: GUESS (medium)
        double num = (rg + r - b) * kDouble_0p5;  // src: GUESS (medium)
        double den = sqrt(gb * rb + rg * rg);  // src: GUESS (medium)
        // hue angle; mirrored when g <= b
        h_val = acos(num / den);
        if (g <= b)
            h_val = qword_141A3FEA0 - h_val;
    }
    *h = (float)h_val;
    *s = (float)s_val;
    *i = (float)i_val;
}
