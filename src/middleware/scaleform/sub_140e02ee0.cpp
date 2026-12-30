// name: GFxTextFilter::LoadFilterDesc  // src: SCALEFORM_SDK (called from a matched function 0.845; declared void GFxTextFilter::LoadFilterDesc(GFxFilterDesc const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e02ee0: unpack packed colour/rotation record from src (a2) into dst (a1), with cos/sin rotation of a2 short fields.
#include "types/GFxTextFilter.h"
#include "types/GFxFilterDesc.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e02ee0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e02ee0_a2 {
    unsigned char _pad_0[0xC];
    float blurX;                        // 0C  src: GUESS (medium)
    float blurY;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    int color;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    float strength;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e02ee0_a2) == 0x2C, "Struct_140e02ee0_a2 layout");
}
extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float crt_sinf(float);  // 1415a98ee

namespace {
__forceinline unsigned char clamp_q16(float v) {
    long long i = v * 16.0f + 0.5f;
    return (unsigned)i < 0xFF ? (unsigned char)i : (unsigned char)0xFF;
}
}

extern "C" char sub_140e02ee0(GFxTextFilter* self, GFxFilterDesc* filter) {
    unsigned char flags = (unsigned char)(char)filter->Flags;
    unsigned char al = flags & 0xF;
    if (al == 1) {
        *(char*)&self->BlurX = (char)clamp_q16(((Struct_140e02ee0_a2*)filter)->blurX);
        *(char*)&self->BlurY = (char)clamp_q16(((Struct_140e02ee0_a2*)filter)->blurY);
        float distanceTwips = ((Struct_140e02ee0_a2*)filter)->strength * 16.0f + 0.5f;
        long long i10 = distanceTwips;
        *(char*)&self->BlurStrength = (unsigned)i10 < 0xFF ? (char)i10 : (char)0xFF;
        return i10;
    } else if ((al & 0xFD) == 0) {
        if ((*(int*)&self->ShadowColor) == 0 || self->ShadowDistance == 0) {
            self->ShadowFlags = (char)(flags & 0xF0);
            *(char*)&self->ShadowBlurX = (char)clamp_q16(((Struct_140e02ee0_a2*)filter)->blurX);
            *(char*)&self->ShadowBlurY = (char)clamp_q16(((Struct_140e02ee0_a2*)filter)->blurY);
            *(char*)&self->ShadowStrength = (char)clamp_q16(((Struct_140e02ee0_a2*)filter)->strength);
            self->ShadowAlpha = ((char*)filter)[0x23];
            short angle = filter->Angle;
            self->ShadowAngle = angle;
            short distance = filter->Distance;
            self->ShadowDistance = distance;
            *(int*)&self->ShadowOffsetX = 0;
            (*(int*)&self->ShadowColor) = ((Struct_140e02ee0_a2*)filter)->color;
            float savedDistance = distance;
            float angleRadians = ((float)angle * 3.1415927f) / 1800.0f;
            self->ShadowOffsetX = (short)(int)(crt_cosf(angleRadians) * savedDistance);
            int r = crt_sinf(angleRadians) * savedDistance;
            self->ShadowOffsetY = r;
            return r;
        }
        if (al == 2) {
            int unk20 = ((Struct_140e02ee0_a2*)filter)->color;
            (*(int*)&self->GlowColor) = unk20;
            unsigned char x = self->ShadowBlurY;
            unsigned char y = self->ShadowBlurX;
            self->GlowSize = (char)(x < y ? y : x);
            return unk20;
        }
    }
    return al;
}
