// name: GFxGradientData::CreateGradientImage  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.455, 1 matched callees agree; declared GImage * GFxGradientData::CreateGradientImage(GFxGradientParams *,GMemoryHeap *)const)
// sub_140e04710: GFx gradient image rasteriser. Builds the 256-entry colour ramp (sub_140e05530), then by gradient type
// (a1+0x11: 0x10 linear, 0x12 radial, 0x13 focal radial) allocates the image (sub_140e6a2d0) and writes pixels (sub_140e6bbe0).
// Colours are swapped R<->B on the way out; radial types paint a 1-pixel border in ramp[255].
#include "types/GMemoryHeap.h"
#include "types/GFxGradientParams.h"
#include "types/GFxGradientData.h"
#include "types/GImage.h"
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e04710_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e04710_v7 {
    unsigned char _pad_0[0x10];
    unsigned char Format[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GImage)
    unsigned int Width;                 // 14  src: GUESS (low) (field of GImage)
    unsigned int Height;                 // 18  src: GUESS (low) (field of GImage)
};
static_assert(sizeof(Struct_140e04710_v7) == 0x1C, "Struct_140e04710_v7 layout");
}

namespace {
// Struct_140e04710_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e04710_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned short unk12;               // 12
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e04710_a1) == 0x28, "Struct_140e04710_a1 layout");
}
extern "C" void GFx_MakeGradientRamp(unsigned* ramp, long long stops, unsigned int count, float gamma);  // 140e05530
extern "C" unsigned sub_140e041b0(char* gradientSrc, long long paramsIn);
extern "C" char* GImage_CreateImage(int fmt, unsigned w, unsigned h, long long alloc);  // 140e6a2d0
extern "C" void GImage_SetPixelRGBA(char* img, unsigned x, unsigned y, unsigned color);  // 140e6bbe0
extern "C" float crt_floorf(float x);  // 1415a9a50: floorf
extern "C" float crt_sqrtf(float x);  // 1415a9a7a: sqrtf
extern "C" double crt_sqrt(double x);  // 1415a9a9e: sqrt

static __forceinline unsigned SwapRB(unsigned c) {
    return (c & 0xFF000000u) | ((c >> 16) & 0xFFu) | ((((c & 0xFFu) << 8) | ((c >> 8) & 0xFFu)) << 8);
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GImage* sub_140e04710(GFxGradientData* gradientSrc /* src: GUESS (medium) */, GFxGradientParams* gradientParams /* src: GUESS (low) */, GMemoryHeap* allocHeap /* src: GUESS (low) */) {
    unsigned ramp[256];
    unsigned pixelIndex = 0;
    Struct_140e04710_v7* imageOut = 0;
    float gamma = 1.0f;
    if (gradientSrc->LinearRGB)
        gamma = 2.17f;
    GFx_MakeGradientRamp(ramp, (long long)gradientSrc->pRecords, gradientSrc->RecordCount, gamma);
    switch (gradientSrc->Type) {
    case 0x10: {
        imageOut = (Struct_140e04710_v7*)GImage_CreateImage(1, 0x100, 1, (long long)allocHeap);
        if (imageOut && imageOut->Width) {
            do {
                unsigned idx = 0xFF;
                if (pixelIndex < 0x100)
                    idx = pixelIndex;
                GImage_SetPixelRGBA((char*)&imageOut->Format, pixelIndex++, 0, SwapRB(ramp[idx]));
            } while (pixelIndex < imageOut->Width);
        }
        break;
    }
    case 0x12: {
        unsigned n = sub_140e041b0((char*)gradientSrc, (long long)gradientParams);
        unsigned borderStep = 1;
        imageOut = (Struct_140e04710_v7*)GImage_CreateImage(1, n, n, (long long)allocHeap);
        if (imageOut) {
            unsigned lim = n - 1;
            int y = 1;
            float c = (float)imageOut->Height * 0.5f;
            for (; (unsigned)y < lim; ++y) {
                int x = 1;
                do {
                    float dx = ((float)(unsigned int)x - c) + 0.5f;
                    float dy = ((float)(unsigned int)y - c) + 0.5f;
                    float d = crt_sqrt(dx * dx + dy * dy);
                    int k = crt_floorf((d * 256.0f) / (c - 1.0f) + 0.5f);
                    unsigned idx = 0xFF;
                    if (k > 0xFF)
                        k = 0xFF;
                    if ((unsigned)k < 0x100)
                        idx = k;
                    GImage_SetPixelRGBA((char*)&imageOut->Format, x++, y, SwapRB(ramp[idx]));
                } while ((unsigned)x < lim);
            }
            if (n > 1) {
                unsigned border = SwapRB(ramp[255]);
                do {
                    GImage_SetPixelRGBA((char*)&imageOut->Format, borderStep, 0, border);
                    GImage_SetPixelRGBA((char*)&imageOut->Format, imageOut->Width - 1, borderStep, border);
                    GImage_SetPixelRGBA((char*)&imageOut->Format, imageOut->Width - borderStep - 1, imageOut->Height - 1, border);
                    GImage_SetPixelRGBA((char*)&imageOut->Format, 0, imageOut->Height - borderStep++ - 1, border);
                } while (borderStep < n);
            }
        }
        break;
    }
    case 0x13: {
        unsigned n = sub_140e041b0((char*)gradientSrc, (long long)gradientParams);
        unsigned borderStepFocal = 1;
        imageOut = (Struct_140e04710_v7*)GImage_CreateImage(1, n, n, (long long)allocHeap);
        if (imageOut) {
            unsigned lim = n - 1;
            float c = (float)imageOut->Height * 0.5f;
            float r = c - 1.0f;
            float fx = r * gradientSrc->FocalRatio;
            float r2 = r * r;
            float k0 = r2 - ((fx * fx) + 0.0f);
            if (k0 == 0.0f) {
                if (fx != 0.0f) {
                    if (fx >= 0.0f)
                        fx = fx - 1.0f;
                    else
                        fx = fx + 1.0f;
                }
                k0 = r2 - ((fx * fx) + 0.0f);
            }
            for (unsigned j = 1; j < lim; ++j) {
                unsigned i = 1;
                float dy = (((float)(unsigned int)j - c) + 0.5f) - 0.0f;
                float fy = fx * dy;
                float dy2 = dy * dy;
                float dy0 = dy * 0.0f;
                do {
                    float dx = (((float)(unsigned int)i - c) + 0.5f) - fx;
                    float t = (dx * 0.0f) - fy;
                    float inner = ((dx * dx) + dy2) * r2 - (t * t);
                    float root = crt_sqrtf(fabs(inner));
                    int k = crt_floorf((((root + ((fx * dx) + dy0)) * (r / k0)) * 256.0f) / r + 0.5f);
                    unsigned idx = 0xFF;
                    if (k > 0xFF)
                        k = 0xFF;
                    if ((unsigned)k < 0x100)
                        idx = k;
                    GImage_SetPixelRGBA((char*)&imageOut->Format, i++, j, SwapRB(ramp[idx]));
                } while (i < lim);
            }
            if (n > 1) {
                unsigned border = SwapRB(ramp[255]);
                do {
                    GImage_SetPixelRGBA((char*)&imageOut->Format, borderStepFocal, 0, border);
                    GImage_SetPixelRGBA((char*)&imageOut->Format, imageOut->Width - 1, borderStepFocal, border);
                    GImage_SetPixelRGBA((char*)&imageOut->Format, imageOut->Width - borderStepFocal - 1, imageOut->Height - 1, border);
                    GImage_SetPixelRGBA((char*)&imageOut->Format, 0, imageOut->Height - borderStepFocal++ - 1, border);
                } while (borderStepFocal < n);
            }
        }
        break;
    }
    }
    return (GImage*)imageOut;
}
