// name: GFxTextFilter::LoadFilterDesc  // src: SCALEFORM_SDK (called from a matched function 0.845; declared void GFxTextFilter::LoadFilterDesc(GFxFilterDesc const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e02ee0: unpack packed colour/rotation record from src (a2) into dst (a1), with cos/sin rotation of a2 short fields.
#include "types/GFxTextFilter.h"
#include "types/GFxFilterDesc.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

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
        *(char*)&self->BlurX = (char)clamp_q16(filter->Blur.BlurX);
        *(char*)&self->BlurY = (char)clamp_q16(filter->Blur.BlurY);
        float distanceTwips = filter->Blur.Strength * 16.0f + 0.5f;
        long long i10 = distanceTwips;
        *(char*)&self->BlurStrength = (unsigned)i10 < 0xFF ? (char)i10 : (char)0xFF;
        return i10;
    } else if ((al & 0xFD) == 0) {
        if ((*(int*)&self->ShadowColor) == 0 || self->ShadowDistance == 0) {
            self->ShadowFlags = (char)(flags & 0xF0);
            *(char*)&self->ShadowBlurX = (char)clamp_q16(filter->Blur.BlurX);
            *(char*)&self->ShadowBlurY = (char)clamp_q16(filter->Blur.BlurY);
            *(char*)&self->ShadowStrength = (char)clamp_q16(filter->Blur.Strength);
            self->ShadowAlpha = ((char*)filter)[0x23];
            short angle = filter->Angle;
            self->ShadowAngle = angle;
            short distance = filter->Distance;
            self->ShadowDistance = distance;
            *(int*)&self->ShadowOffsetX = 0;
            (*(int*)&self->ShadowColor) = filter->Blur.Color;
            float savedDistance = distance;
            float angleRadians = ((float)angle * 3.1415927f) / 1800.0f;
            self->ShadowOffsetX = (short)(int)(crt_cosf(angleRadians) * savedDistance);
            int r = crt_sinf(angleRadians) * savedDistance;
            self->ShadowOffsetY = r;
            return r;
        }
        if (al == 2) {
            int unk20 = filter->Blur.Color;
            (*(int*)&self->GlowColor) = unk20;
            unsigned char x = self->ShadowBlurY;
            unsigned char y = self->ShadowBlurX;
            self->GlowSize = (char)(x < y ? y : x);
            return unk20;
        }
    }
    return al;
}
