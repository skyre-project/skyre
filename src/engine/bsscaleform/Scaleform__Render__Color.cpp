// Scaleform__Render__Color: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Color.h
#include "types/Scaleform__Render__Color.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140e74cc0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e74cc0_a {
    unsigned char channelA;                // 00  src: GUESS (low)
    unsigned char channelB;                // 01  src: GUESS (low)
    unsigned char channelC;                // 02  src: GUESS (low)
    unsigned char channelD;                // 03  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140e74cc0_a) == 0x8, "Struct_140e74cc0_a layout");
}
extern "C" double crt_tan(double);
extern "C" double crt_sqrt(double);

// sub_140e74cc0  name: Scaleform::Render::Color::Blend  // src: FO4_PDB (?Blend@Color@Render@Scaleform@@SA?AV123@V123@0M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 7.2 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140e74cc0: linearly interpolate 4-byte color (indices 2, 1, 0, 3) with 0.5f rounding
// static
uint8_t* Scaleform__Render__Color::Blend(void* out__p, void* a__p, void* b__p, float t) {
    SKD_FN(140e74cc0);
    Struct_140e74cc0_a* out = (Struct_140e74cc0_a*)out__p;
    const Struct_140e74cc0_a* a = (const Struct_140e74cc0_a*)a__p;
    const Struct_140e74cc0_a* b = (const Struct_140e74cc0_a*)b__p;
    float channelC = (float)(const uint8_t)a->channelC;
    out->channelC = (uint8_t)(int)(((float)(const uint8_t)b->channelC - channelC) * t + channelC + 0.5f);

    float channelB = (float)(const uint8_t)a->channelB;
    out->channelB = (uint8_t)(int)(((float)(const uint8_t)b->channelB - channelB) * t + channelB + 0.5f);

    float channelA = (float)(const uint8_t)a->channelA;
    out->channelA = (uint8_t)(int)(((float)(const uint8_t)b->channelA - channelA) * t + channelA + 0.5f);

    float channelD = (float)(const uint8_t)a->channelD;
    out->channelD = (uint8_t)(int)(((float)(const uint8_t)b->channelD - channelD) * t + channelD + 0.5f);

    return (uint8_t*)out;
}

// sub_140e74d90  name: Scaleform::Render::Color::ConvertHSIToRGB  // src: FO4_PDB (?ConvertHSIToRGB@Color@Render@Scaleform@@SAXNNNPEAN00@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 3.7)
// sub_140e74d90: HSI to RGB color-space conversion helper
// static
void Scaleform__Render__Color::ConvertHSIToRGB(double h, double s, double i, double* r, double* g, double* b) {
    SKD_FN(140e74d90);
    double chanB;  // src: GUESS (medium)
    double chanG;  // src: GUESS (medium)
    double chanR;  // src: GUESS (medium)

    if (h == 0.0) {
        chanB = i;
        chanG = i;
        chanR = i;
    } else if (h > 0.0 && h < 2.0943951023931953) {
        h -= 1.0471975511965976;
        chanB = i * (1.0 - s);
        double t = crt_tan(h) * (1.0 / crt_sqrt(3.0)) * 1.5;
        chanG = (t + 1.5) * i - (t + 0.5) * chanB;
        chanR = i * 3.0 - chanG - chanB;
    } else if (h >= 2.0943951023931953 && h < 4.1887902047863905) {
        h -= 3.1415926535897931;
        chanR = i * (1.0 - s);
        double t = crt_tan(h) * (1.0 / crt_sqrt(3.0)) * 1.5;
        chanB = (t + 1.5) * i - (t + 0.5) * chanR;
        chanG = i * 3.0 - chanB - chanR;
    } else {
        h -= 5.2359877559829888;
        chanG = i * (1.0 - s);
        double t = crt_tan(h) * (1.0 / crt_sqrt(3.0)) * 1.5;
        chanR = (t + 1.5) * i - (t + 0.5) * chanG;
        chanB = i * 3.0 - chanR - chanG;
    }

    *r = chanR;
    *g = chanG;
    *b = chanB;
}
