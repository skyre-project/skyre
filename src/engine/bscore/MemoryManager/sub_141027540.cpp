// name: DirectX::_DetermineFormat  // src: GUESS (confidence: high) (WIC pixel format to DXGI format, by way of the table of near formats, then the flags that forbid some formats)
// The DXGI format to load an image of a WIC pixel format as, and the pixel format to convert it to first.
#include <guiddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" int DirectX_WICToDXGI(const void* pixelFormat);  // 141020870: DirectX::_WICToDXGI

extern "C" const GUID DAT_141a75858;  // GUID_WICPixelFormat32bppRGBA
extern "C" const GUID DAT_141a75a18;  // GUID_WICPixelFormat32bppRGBA1010102
extern "C" const GUID DAT_141a75798;  // GUID_WICPixelFormat8bppGray

namespace {
struct NearFormat {  // src: GUESS (high)
    GUID source;
    GUID target;
};
enum { kNearFormats = 35 };
enum Flags { kForceRgb = 1,
             kNoX2Bias = 2,
             kNo16Bpp = 4,
             kAllowMono = 8 };  // src: GUESS (high) (what each keeps from being used)
enum Format { R10G10B10A2 = 0x18,
              R8G8B8A8 = 0x1C,
              R8 = 0x3D,
              R1 = 0x42,
              B5G6R5 = 0x55,
              B5G5R5A1 = 0x56,
              B8G8R8A8 = 0x57,
              B8G8R8X8 = 0x58,
              R10G10B10XrBias = 0x59 };

__forceinline bool IsSame(const GUID& a, const GUID& b) {
    return ((const unsigned long long*)&a)[0] == ((const unsigned long long*)&b)[0] && ((const unsigned long long*)&a)[1] == ((const unsigned long long*)&b)[1];
}
}

extern "C" const NearFormat DAT_1420d1010[kNearFormats];

extern "C" int sub_141027540(const GUID* pixelFormat, unsigned flags, GUID* convertTo) {
    if (convertTo)
        memset(convertTo, 0, sizeof(GUID));
    int format = DirectX_WICToDXGI(pixelFormat);
    if (!format) {
        for (const NearFormat& near_ : g_DirectX_DetermineFormat_data) {
            if (IsSame(near_.source, *pixelFormat)) {
                if (convertTo)
                    *convertTo = near_.target;
                format = DirectX_WICToDXGI(&near_.target);
                break;
            }
        }
    }
    int replacement = format;
    const GUID* replacementPixelFormat = nullptr;
    switch (format) {
    case B8G8R8A8:
    case B8G8R8X8:
        if (flags & kForceRgb) {
            replacement = R8G8B8A8;
            replacementPixelFormat = &kInt4_f5c7ad2d_43dd6a8d_99a2a8a7_e91a2635;
        }
        break;
    case R10G10B10XrBias:
        if (flags & kNoX2Bias) {
            replacement = R10G10B10A2;
            replacementPixelFormat = &kInt4_25238d72_4522fcf9_785514b5_e055ade5;
        }
        break;
    case B5G6R5:
    case B5G5R5A1:
        if (flags & kNo16Bpp) {
            replacement = R8G8B8A8;
            replacementPixelFormat = &kInt4_f5c7ad2d_43dd6a8d_99a2a8a7_e91a2635;
        }
        break;
    case R1:
        if (!(flags & kAllowMono)) {
            replacement = R8;
            replacementPixelFormat = &kInt4_6fddc324_4bfe4e03_773d85b1_8c98d76;
        }
        break;
    }
    if (replacementPixelFormat && convertTo)
        *convertTo = *replacementPixelFormat;
    return replacement;
}
