// name: XAPOBaseWaveHlpNameSpace::WaveFormatExtensibleCopy  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::WaveFormatExtensibleCopy, exact hash of the masked bytes, unique on both sides)
// 0x140002b8c: expand a plain WAVEFORMATEX into a WAVEFORMATEXTENSIBLE (0x28 bytes extra) in the
// caller's buffer: copy via sub_140002078, then (if it was not already extensible) set tag 0xFFFE,
// cbSize 22, wValidBitsPerSample, channel mask (sub_140001794) and the base-subtype GUID with
// Data1 = original tag
// (base-subtype GUID template 0x141a21300).
#include <emmintrin.h>

namespace {
// Struct_140002b8c_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140002b8c_dst {
    unsigned char _pad_0[0x14];
    unsigned int dwChannelMask;         // 14  // src: FO4_PDB (confidence: medium) (WAVEFORMATEXTENSIBLE::dwChannelMask)
};
static_assert(sizeof(Struct_140002b8c_dst) == 0x18, "Struct_140002b8c_dst layout");
}
struct GUID_ { unsigned d1; unsigned short d2, d3; unsigned char d4[8]; };
extern "C" const GUID_ DAT_141a21300;
extern "C" void XAPOBaseWaveHlpNameSpace_WaveFormatCopy(const void*, void*, unsigned long long*);  // 140002078
extern "C" unsigned XAPOBaseWaveHlpNameSpace_ChannelMaskFromWaveFormat(const unsigned short*, unsigned);  // 140001794
extern "C" void sub_140002b8c(const unsigned short* wfx, Struct_140002b8c_dst* dst, unsigned long long* pcb, unsigned mask)
{
    unsigned short tag = *wfx;
    XAPOBaseWaveHlpNameSpace_WaveFormatCopy(wfx, dst, pcb);
    if (tag != 0xfffe) {
        ((unsigned short*)dst)[0] = 0xfffe;
        ((unsigned short*)dst)[8] = 0x16;
        ((unsigned short*)dst)[9] = wfx[7];
        *(unsigned*)&dst->dwChannelMask = XAPOBaseWaveHlpNameSpace_ChannelMaskFromWaveFormat(wfx, mask);
        GUID_ g;
        _mm_storeu_si128((__m128i*)&g, _mm_loadu_si128((const __m128i*)&DAT_141a21300));
        g.d1 = tag;
        _mm_storeu_si128((__m128i*)((unsigned short*)dst + 0xc), _mm_loadu_si128((const __m128i*)&g));
        *pcb = 0x28;
    }
}
