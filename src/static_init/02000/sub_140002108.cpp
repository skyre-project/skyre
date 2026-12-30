// name: XAPOBaseWaveHlpNameSpace::WaveFormatInitialize  // src: FO4_PDB (XAPOBaseWaveHlpNameSpace::WaveFormatInitialize, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140002108 -- fill a WAVEFORMATEX / WAVEFORMATEXTENSIBLE / MS-ADPCM header
// (DirectXTK-style SetWaveFormat). Layout: tag,ch,rate,avgBytes,blockAlign,bits,cbSize.
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140002108_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140002108_w {
    unsigned char _pad_0[0x4];
    int rate;                          // 04  src: GUESS (low)
    unsigned int avgBytesPerSec;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    unsigned int channelMask;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140002108_w) == 0x18, "Struct_140002108_w layout");
}

extern "C" const short DAT_141a21310[7];   // ADPCM coef set 1
extern "C" const short DAT_141a21320[7];   // ADPCM coef set 2
extern "C" const unsigned char DAT_141a21300[16];  // KSDATAFORMAT_SUBTYPE template GUID
extern "C" const unsigned DAT_1420cc918[8];        // channel-count -> channel-mask table

struct Guid16 { unsigned d1; unsigned short d2, d3; unsigned char d4[8]; };

struct Wfx {
    unsigned short tag, channels;
    unsigned rate, avgBytes;
    unsigned short blockAlign, bits, cbSize;
    union { unsigned short validBits, samplesPerBlock; } s;
    union { unsigned channelMask; unsigned short numCoef; } u;   // +0x14 (mask) / +0x14 numCoef overlaps
};

extern "C" void sub_140002108(Struct_140002108_w* w, ptrdiff_t size, unsigned short tag,
                              unsigned short ch, int rate, unsigned short bits,
                              unsigned short vbits, int mask, unsigned short spb)
{
    unsigned short b = 0;
    unsigned guidmask = 0;
    if (tag == 3) b = 0x20;
    if (tag == 2) b = 4;
    if (bits != 0) b = bits;
    ((unsigned short*)w)[8] = (unsigned short)size - 0x12;
    ((unsigned short*)w)[7] = b;
    ((unsigned short*)w)[1] = ch;
    w->rate = rate;
    if (tag == 2) {
        *(unsigned short*)&w->channelMask = 7;
        ((unsigned short*)w)[9] = spb;
        int t = (spb - 2) * (unsigned)ch * 4;
        unsigned short ba = (unsigned short)((t + ((t >> 31) & 7)) >> 3) + ch * 7;
        ((unsigned short*)w)[6] = ba;
        *(unsigned*)&w->avgBytesPerSec = ((unsigned)ba * rate) / (unsigned)spb;
        for (int i = 0; i < 7; ++i) {
            ((unsigned short*)w)[11 + 2 * i] = ByteTable_00010002[i];
            ((unsigned short*)w)[12 + 2 * i] = ByteTable_000000FF[i];
        }
    } else {
        int t = (unsigned)b * (unsigned)ch;
        unsigned ba = (t + ((t >> 31) & 7)) >> 3;
        ((unsigned short*)w)[6] = (unsigned short)ba;
        *(unsigned*)&w->avgBytesPerSec = (ba & 0xffff) * rate;
    }
    if (size == 0x28) {
        ((unsigned short*)w)[0] = 0xfffe;
        if (vbits != 0) b = vbits;
        Guid16 g;
        memcpy(&g, DAT_141a21300, 16);
        g.d1 = tag;
        ((unsigned short*)w)[9] = b;
        memcpy((unsigned short*)w + 12, &g, 16);
        if (mask == -1) {
            if ((unsigned)(ch - 1) < 8) guidmask = XAPOBaseWaveHlpNameSpace_GetPseudoChannelMask_ChannelMaskTable[ch - 1];
            *(unsigned*)&w->channelMask = guidmask;
        } else {
            *(int*)&w->channelMask = mask;
        }
    } else {
        ((unsigned short*)w)[0] = tag;
    }
}
