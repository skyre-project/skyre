// name: DirectX::_WICToDXGI  // src: GUESS (confidence: high) (DirectXTex: looks a WIC pixel format up in the table of the formats that have an exact counterpart)
// The DXGI format of a WIC pixel format, or 0 if there is no exact one.
#include <guiddef.h>
#include "global_names.h"  // global names

namespace {
struct FormatPair {  // src: SHAPE
    GUID pixelFormat;                   // 00
    int format;                         // 10  DXGI_FORMAT
};
static_assert(sizeof(FormatPair) == 0x14, "format pair layout");

__forceinline bool IsSame(const GUID& a, const GUID& b) {
    return ((const unsigned long long*)&a)[0] == ((const unsigned long long*)&b)[0] && ((const unsigned long long*)&a)[1] == ((const unsigned long long*)&b)[1];
}
}

extern "C" const FormatPair DAT_1420d07c0[17];

extern "C" int sub_141020870(const GUID* pixelFormat) {
    for (const FormatPair& pair : g_DirectX_WICToDXGI_data)
        if (IsSame(pair.pixelFormat, *pixelFormat))
            return pair.format;
    return 0;
}
