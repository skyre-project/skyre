// name: DirectX::D3DXEncodeBC2  // src: FO4_PDB (?D3DXEncodeBC2@DirectX@@YAXPEAEPEBT__m128@@K@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.8, 2.6 above the next one)
// sub_141034da0: D3DXEncodeBC2 (4-bit explicit alpha with optional Floyd-Steinberg dither + BC1 RGB)
#include <stdint.h>
#include <stddef.h>
#include <string.h>

namespace {
struct AlignedVec4 {
    __declspec(align(16)) float v[4];
};
}

extern "C" void EncodeBC1(void* pBC, const void* pColor, bool bColorKey, float threshold, unsigned int flags);  // 141036520

extern "C" void sub_141034da0(uint64_t* pBC, const AlignedVec4* pColor, uint32_t flags) {
    float fError[16];
    AlignedVec4 Color[16];

    for (size_t i = 0; i < 16; ++i)
        Color[i] = pColor[i];

    *pBC = 0;
    if (flags & 0x20000)
        memset(fError, 0, sizeof(fError));

    uint32_t* pAlpha = reinterpret_cast<uint32_t*>(pBC);
    for (size_t i = 0; i < 16; ++i) {
        float fAlph = Color[i].v[3];
        if (flags & 0x20000)
            fAlph += fError[i];

        uint32_t uAlph = static_cast<uint32_t>(static_cast<int32_t>(fAlph * 15.0f + 0.5f));
        pAlpha[i >> 3] >>= 4;
        pAlpha[i >> 3] |= (uAlph << 28);

        if (flags & 0x20000) {
            float fDiff = fAlph - static_cast<float>(uAlph) * (1.0f / 15.0f);
            if ((i & 3) != 3)
                fError[i + 1] += fDiff * (7.0f / 16.0f);
            if (i < 12) {
                if (i & 3)
                    fError[i + 3] += fDiff * (3.0f / 16.0f);
                fError[i + 4] += fDiff * (5.0f / 16.0f);
                if ((i & 3) != 3)
                    fError[i + 5] += fDiff * (1.0f / 16.0f);
            }
        }
    }

    EncodeBC1(pBC + 1, Color, 0, 0.0f, flags);
}
