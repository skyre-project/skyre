// name: XAPOBaseWaveHlpNameSpace::TagFromWaveFormat  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::TagFromWaveFormat, exact hash of the masked bytes, unique on both sides)
// 0x140001f9c: GetFormatTag(WAVEFORMATEX*): for extensible (0xFFFE) formats return the sub-format's
// leading WORD when the remaining 12 GUID bytes match the base-subtype template (0x141a21304), else 0;
// otherwise the plain wFormatTag.
#include <string.h>

#pragma function(memcmp)

extern "C" const unsigned char DAT_141a21304[12];

extern "C" unsigned short sub_140001f9c(const unsigned short* pFormat /* name src: FO4_PDB */)
{
    unsigned short tag = *pFormat;
    if (tag == 0xFFFE) {
        if (memcmp(pFormat + 0xe, DAT_141a21304, 12) == 0)
            tag = pFormat[0xc];
        else
            tag = 0;
    }
    return tag;
}
