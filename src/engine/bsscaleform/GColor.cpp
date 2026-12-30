// GColor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GColor.h
#include "types/GColor.h"
#include <windows.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
// Computes min/max/range of three packed bytes, stores max to *value, a ratio to *saturation, and a signed-divided hue-like value to *hue.
namespace {
// Struct_140e75590_rgb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e75590_rgb {
    unsigned char red;                // 00  src: GUESS (low)
    unsigned char green;                // 01  src: GUESS (low)
    unsigned char blue;                // 02  src: GUESS (low)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140e75590_rgb) == 0x8, "Struct_140e75590_rgb layout");
}
namespace {
// Struct_140e75b30_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e75b30_out {
    unsigned char blue;                // 00  src: GUESS (medium)
    unsigned char green;                // 01  src: GUESS (medium)
    unsigned char red;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140e75b30_out) == 0x8, "Struct_140e75b30_out layout");
}
namespace {
// Struct_140e75c80_bgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e75c80_bgr {
    unsigned char blue;                // 00  src: GUESS (medium)
    unsigned char green;                // 01  src: GUESS (medium)
    unsigned char red;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140e75c80_bgr) == 0x8, "Struct_140e75c80_bgr layout");
}
extern "C" float DAT_141b5be28;
extern "C" double DAT_141977c40;
extern "C" float DAT_141b5bf6c;

// sub_140e75590  name: GColor::GetHSV  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.648; declared void GColor::GetHSV(int *,int *,int *)const)
// Computes min/max/range of three packed bytes, stores max to *value, a ratio to *saturation, and a signed-divided hue-like value to *hue.
long long GColor::GetHSV(unsigned int* hue /* src: GUESS (medium) */, unsigned int* saturation /* src: GUESS (medium) */, unsigned int* value /* src: GUESS (medium) */) {
    SKD_FN(140e75590);
    Struct_140e75590_rgb* rgb /* src: GUESS (medium) */ = (Struct_140e75590_rgb*)this;
    unsigned int blue = rgb->blue;  // src: GUESS (medium)
    unsigned int green = rgb->green;  // src: GUESS (medium)
    unsigned int red = rgb->red;  // src: GUESS (medium)
    unsigned int maxChannel = blue;  // src: GUESS (medium)
    if (green > blue)
        maxChannel = green;
    int maxIndex = green > blue;  // src: GUESS (low)
    if (red > maxChannel) {
        maxChannel = red;
        maxIndex = 2;
    }
    *value = maxChannel;
    unsigned int minChannel = blue;  // src: GUESS (medium)
    if (green < blue)
        minChannel = green;
    if (red < minChannel)
        minChannel = red;
    unsigned int delta = maxChannel - minChannel;  // src: GUESS (medium)
    unsigned int ratio;  // src: GUESS (low)
    if (maxChannel)
        ratio = (maxChannel + 0x1FE * delta) / (2 * maxChannel);
    else
        ratio = 0;
    *saturation = ratio;
    if (!ratio) {
        *hue = 0;
        return 0;
    }
    if (maxIndex) {
        int sector = maxIndex - 1;  // src: GUESS (low)
        if (sector) {
            if (sector != 1)
                return ratio;  // src: GUESS (low)
            int twoDelta = 2 * delta;  // src: GUESS (medium)
            if (blue <= green)
                ratio = (int)(delta + 0x78 * (blue + delta - green)) / twoDelta + 0xB4;
            else
                ratio = (int)(delta + 0x78 * (blue - green)) / twoDelta + 0xF0;
        } else {
            int twoDeltaG = 2 * delta;  // src: GUESS (medium)
            if (red <= blue)
                ratio = (int)(delta + 0x78 * (red + delta - blue)) / twoDeltaG + 0x3C;
            else
                ratio = (int)(delta + 0x78 * (red - blue)) / twoDeltaG + 0x78;
        }
    } else {
        int twoDeltaR = 2 * delta;  // src: GUESS (medium)
        if (green < red)
            ratio = (int)(delta + 0x78 * (green + delta - red)) / twoDeltaR + 0x12C;
        else
            ratio = (int)(delta + 0x78 * (green - red)) / twoDeltaR;
    }
    *hue = ratio;
    return ratio;  // src: GUESS (low)
}

// sub_140e75b30  name: GColor::SetHSV  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.693; declared void GColor::SetHSV(int,int,int))
// Decodes packed time/angle pair (a2,a3,a4) into three result bytes at a1[0..2].
long long GColor::SetHSV(int angle /* src: GUESS (medium) */, int weight /* src: GUESS (low) */, int scale /* src: GUESS (low) */) {
    SKD_FN(140e75b30);
    Struct_140e75b30_out* out /* src: GUESS (medium) */ = (Struct_140e75b30_out*)this;
    int wrapped_angle;  // src: GUESS (medium)
    int segment;  // src: GUESS (medium)
    int minute;  // src: GUESS (medium)
    int branch_a;  // src: GUESS (low)
    int branch_b;  // src: GUESS (low)
    int out0;  // src: GUESS (medium)
    unsigned out1;  // src: GUESS (medium)
    unsigned out2;  // src: GUESS (medium)
    unsigned num_q;  // src: GUESS (low)
    unsigned frac_q;  // src: GUESS (low)
    unsigned t_hi;  // src: GUESS (low)
    unsigned odd_val;  // src: GUESS (low)
    unsigned even_val;  // src: GUESS (low)
    unsigned u;  // src: GUESS (low)
    u64 packed;  // src: GUESS (medium)
    int quot_hi;  // src: GUESS (low)
    int quot;  // src: GUESS (low)

    wrapped_angle = angle;
    out0 = scale;
    out2 = (unsigned char)scale;
    out1 = (unsigned char)scale;
    packed = 0;
    t_hi = 0;
    if (!weight || angle <= -1)
        goto L19;
    if (angle >= 0x168) {
        quot_hi = (int)(((long long)angle * (long long)0x49F49F49) >> 32);
        quot = (angle - quot_hi) >> 8;
        wrapped_angle = angle + 0x168 * (quot + (int)((unsigned)quot >> 31));
    }
    num_q = 2u * (unsigned)out0 * (unsigned)(0xFF - weight) + 0xFF;
    frac_q = num_q / 0x1FE;
    segment = wrapped_angle / 0x3C;
    minute = wrapped_angle % 0x3C;
    if (segment & 1) {
        odd_val = 2u * (unsigned)out0 * (unsigned)(0x3BC4 - weight * minute) + 0x3BC4;
        packed = (unsigned)(0x89119A23u * odd_val);
        t_hi = odd_val / 0x7788;
        branch_a = segment - 1;
        if (branch_a == 0) {
            out2 = odd_val / 0x7788;
            out0 = (int)frac_q;
            goto L19;
        }
        branch_b = branch_a - 2;
        if (branch_b == 0) {
            out2 = frac_q;
            goto L18;
        }
        if (branch_b == 2) {
            out1 = frac_q;
            out0 = (int)(odd_val / 0x7788);
        }
        goto L19;
    }
    even_val = (unsigned)out0 * ((unsigned)weight * (unsigned)(2 * minute - 0x78) + 0x7788u) + 0x3BC4u;
    packed = (unsigned)(0x89119A23u * even_val);
    t_hi = even_val / 0x7788;
    u = 0;
    switch (segment) {
    case 0:
        out0 = (int)frac_q;
        goto L18;
    case 2:
        out2 = frac_q;
        out0 = (int)(even_val / 0x7788);
        break;
    case 4:
        out2 = even_val / 0x7788;
        out1 = frac_q;
        break;
    }
    goto L19;
L18:
    out1 = t_hi;
L19:
    out->green = (unsigned char)out1;
    out->red = (unsigned char)out2;
    out->blue = (unsigned char)out0;
    return (long long)packed;
}

// sub_140e75c80  name: GColor::SetHSV  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667; declared void GColor::SetHSV(float,float,float))
// Float HSV to 8-bit BGR color conversion.
void GColor::SetHSV_140e75c80(float h, float s, float v) {
    SKD_FN(140e75c80);
    Struct_140e75c80_bgr* bgr = (Struct_140e75c80_bgr*)this;
    float hueSector = 0.0f;  // src: GUESS (medium) hue scaled to a 0..6 sector range
    float r, g, b;
    if (s == 0.0f) {
        g = v;
        r = v;
        b = v;
    } else {
        float unit = kFloat_1_copy10;  // src: GUESS (high) constant 1.0f
        if (h != unit)
            hueSector = (float)((double)h * kDouble_6);
        int sector = (int)hueSector;  // src: GUESS (high) integer sector index
        float vMin = (unit - s) * v;  // src: GUESS (medium) v * (1 - s)
        float frac = hueSector - (float)sector;  // src: GUESS (high) fractional part within sector
        float vDown = (unit - frac * s) * v;  // src: GUESS (medium) falling edge of the ramp
        float vUp = (unit - (unit - frac) * s) * v;  // src: GUESS (medium) rising edge of the ramp
        switch (sector) {
        case 0:
            r = v;
            g = vUp;
            b = vMin;
            break;
        case 1:
            r = vDown;
            g = v;
            b = vMin;
            break;
        case 2:
            g = v;
            r = vMin;
            b = vUp;
            break;
        case 3:
            r = vMin;
            g = vDown;
            b = v;
            break;
        case 4:
            g = vMin;
            r = vUp;
            b = v;
            break;
        default:
            g = vMin;
            r = v;
            b = vDown;
            break;
        }
    }
    float channelScale = kFloat_255;  // src: GUESS (medium) maps 0..1 to 0..255
    bgr->red = (uint8_t)(int)(r * channelScale);
    bgr->green = (uint8_t)(int)(g * channelScale);
    bgr->blue = (uint8_t)(int)(b * channelScale);
}
