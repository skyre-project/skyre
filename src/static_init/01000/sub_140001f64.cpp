// name: XAPOBaseWaveHlpNameSpace::GuidFromWaveFormat  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::GuidFromWaveFormat, exact hash of the masked bytes, unique on both sides)
// 0x140001f64: GetFormatSubtype(WAVEFORMATEX*) -> GUID (returned via hidden pointer):
// extensible (tag 0xFFFE) => the SubFormat GUID at +0x18; otherwise the "base" subtype GUID
// (template 00000000-0000-0010-8000-00aa00389b71 at 0x141a21300) with Data1 = wFormatTag.
#include <emmintrin.h>
struct GUID_ { unsigned d1; unsigned short d2, d3; unsigned char d4[8]; };
extern "C" const GUID_ DAT_141a21300;
extern "C" GUID_* sub_140001f64(GUID_* out, const unsigned short* wfx)
{
    __m128i v;
    if (*(const short*)wfx == -2)
        v = _mm_loadu_si128((const __m128i*)(wfx + 0xc));
    else
        v = _mm_loadu_si128((const __m128i*)&DAT_141a21300);
    GUID_ g;
    _mm_storeu_si128((__m128i*)&g, v);
    g.d1 = *wfx;
    _mm_storeu_si128((__m128i*)out, _mm_loadu_si128((const __m128i*)&g));
    return out;
}
