// name: XAPOAllocateWaveFormatExtensibleCopy  // src: FO4_PDB (XAPOAllocateWaveFormatExtensibleCopy, exact hash of the masked bytes, unique on both sides)
// 0x140003174: CoTaskMemAlloc a WAVEFORMATEXTENSIBLE-sized (>= 0x28) copy of a WAVEFORMATEX, zero
// padded; if the source is not already extensible, upgrade it (tag 0xFFFE, cbSize 22, valid bits,
// channel mask via sub_140001794, base-subtype GUID with Data1 = original tag).
#include <objbase.h>
#include <string.h>
#include <emmintrin.h>

namespace {
// Struct_140003174_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140003174_dst {
    unsigned char _pad_0[0x14];
    unsigned int channelMask;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140003174_dst) == 0x18, "Struct_140003174_dst layout");
}
struct GUID_ { unsigned d1; unsigned short d2, d3; unsigned char d4[8]; };
extern "C" const GUID_ DAT_141a21300;
extern "C" unsigned XAPOBaseWaveHlpNameSpace_ChannelMaskFromWaveFormat(const unsigned short*, unsigned);  // 140001794
extern "C" unsigned short* sub_140003174(const unsigned short* pSourceFormat /* name src: FO4_PDB */)
{
    unsigned long long cb;
    if (*pSourceFormat == 0x165 || *pSourceFormat == 1 || (cb = (unsigned long long)pSourceFormat[8] + 0x12, cb < 0x28))
        cb = 0x28;
    unsigned short* dst = (unsigned short*)CoTaskMemAlloc((SIZE_T)cb);
    if (dst) {
        size_t copy;
        if (*pSourceFormat == 0x165) copy = 0x20;
        else if (*pSourceFormat == 1) copy = 0x10;
        else copy = (unsigned long long)pSourceFormat[8] + 0x12;
        memcpy(dst, pSourceFormat, copy);
        memset((char*)dst + copy, 0, cb - copy);
        if (*pSourceFormat != 0xfffe) {
            dst[9] = pSourceFormat[7];
            unsigned mask = XAPOBaseWaveHlpNameSpace_ChannelMaskFromWaveFormat(pSourceFormat, 1);
            dst[8] = 0x16;
            *(unsigned*)&((Struct_140003174_dst*)dst)->channelMask = mask;
            dst[0] = 0xfffe;
            GUID_ g;
            _mm_storeu_si128((__m128i*)&g, _mm_loadu_si128((const __m128i*)&DAT_141a21300));
            g.d1 = *pSourceFormat;
            _mm_storeu_si128((__m128i*)(dst + 0xc), _mm_loadu_si128((const __m128i*)&g));
        }
    }
    return dst;
}
