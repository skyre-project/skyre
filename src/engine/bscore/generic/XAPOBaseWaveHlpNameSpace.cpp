// XAPOBaseWaveHlpNameSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/XAPOBaseWaveHlpNameSpace.h
#include "types/XAPOBaseWaveHlpNameSpace.h"
#include <cstddef>
#include "global_names.h"  // global names
namespace {
// Struct_1400015c8_format: the header words this check reads of a format record (unk<offset>); src: SHAPE (class not known)
struct Struct_1400015c8_format {
    unsigned char _pad_0[0x2];
    unsigned short version;  // 02  // src: GUESS (confidence: low) (must be 1 or 2; also the divisor scale)
    unsigned char _pad_4[0x8];
    unsigned short blockAlign;               // 0C  // src: GUESS (confidence: low) (the value the count is derived from); name src: GUESS (medium)
    unsigned short bitsPerSample;               // 0E  // src: GUESS (confidence: low) (must be 4); name src: GUESS (medium)
    unsigned short extraSize;               // 10  // src: GUESS (confidence: low) (must be 0x20); name src: GUESS (medium)
    unsigned short count;               // 12  // src: GUESS (confidence: low) (must match the formula and be non-zero)
    unsigned short coefCount;               // 14  // src: GUESS (confidence: low) (must be 7); name src: GUESS (medium)
    unsigned short coefficients[14];           // 16  // src: GUESS (confidence: low) (pairs compared with two tables); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1400015c8_format) == 0x32, "Struct_1400015c8_format layout");
static_assert(offsetof(Struct_1400015c8_format, blockAlign) == 0x0C, "Struct_1400015c8_format unk0C offset");
static_assert(offsetof(Struct_1400015c8_format, count) == 0x12, "Struct_1400015c8_format count offset");
static_assert(offsetof(Struct_1400015c8_format, coefficients) == 0x16, "Struct_1400015c8_format unk16 offset");
}
extern "C" unsigned short DAT_141a21310[7];
extern "C" unsigned short DAT_141a21320[7];
namespace {
// Struct_140001794_stream: one 0x14-byte stream entry of a format 0x165 wave format; src: SHAPE (a view, class not known)
struct Struct_140001794_stream {
    unsigned char _pad_00[0x12];
    unsigned short channelMask;  // 12  // src: GUESS (confidence: medium) (its two bytes are or-ed into the result)
};
static_assert(sizeof(Struct_140001794_stream) == 0x14, "Struct_140001794_stream layout");
static_assert(offsetof(Struct_140001794_stream, channelMask) == 0x12, "channelMask offset");

// Struct_140001794_wave: the wave format header as this function reads it; src: SHAPE (a view, class not known)
struct Struct_140001794_wave {
    unsigned short formatTag;           // 00  // src: GUESS (confidence: medium) (0x165, 0x166 or 0xFFFE select the layouts)
    unsigned short channels;            // 02  // src: GUESS (confidence: medium) (1 = mono, 2 = stereo)
    unsigned char _pad_04[4];
    unsigned short streamCount;  // 08  // src: GUESS (confidence: medium) (number of stream entries for format 0x165)
    unsigned char _pad_0A[2];
    Struct_140001794_stream streams[1];  // 0C  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_140001794_wave) == 0x20, "Struct_140001794_wave layout");
static_assert(offsetof(Struct_140001794_wave, channels) == 0x02, "channels offset");
static_assert(offsetof(Struct_140001794_wave, streamCount) == 0x08, "streamCount offset");
static_assert(offsetof(Struct_140001794_wave, streams) == 0x0C, "streams offset");

// Struct_140001794_extensible: the view for formats 0x166 and 0xFFFE that store the mask directly; src: SHAPE (a view, class not known)
struct Struct_140001794_extensible {
    unsigned char _pad_00[0x14];
    unsigned int channelMask;  // 14  // src: GUESS (confidence: medium) (returned as is)
};
static_assert(sizeof(Struct_140001794_extensible) == 0x18, "Struct_140001794_extensible layout");
static_assert(offsetof(Struct_140001794_extensible, channelMask) == 0x14, "channelMask offset");
}
extern "C" unsigned int DAT_1420cc918[8];

// sub_1400015c8  name: XAPOBaseWaveHlpNameSpace::IsValidAdpcmWaveFormat  // src: FO4_PDB (order: between 140001508 and 140001684; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 188, here 188)
// sub_1400015c8: checks a 0x32-byte format record: version 1 or 2, a fixed set of 16-bit values, and a count word that
// matches a formula over the version; returns 1 when the record is valid and the count is non-zero, otherwise 0.
// static
int XAPOBaseWaveHlpNameSpace::IsValidAdpcmWaveFormat(void* f__p) {
    SKD_FN(1400015c8);
    const Struct_1400015c8_format* f /* src: GUESS (high) */ = (const Struct_1400015c8_format*)f__p;

    int ok = 1;
    if (f->version != 1)
        ok = f->version == 2;
    if (f->bitsPerSample != 4)
        ok = 0;
    if (f->extraSize != 0x20)
        ok = 0;

    if (ok) {
        if (f->coefCount == 7) {
            const unsigned short* pair = f->coefficients;
            for (int k = 0; k < 7; ++k) {
                if (pair[0] != ByteTable_00010002[k])
                    ok = 0;
                if (pair[1] != ByteTable_000000FF[k])
                    ok = 0;
                pair += 2;
            }
        } else {
            ok = 0;
        }

        const int count = f->count;
        const int version = f->version;
        if (count != 8 * (f->blockAlign - 7 * version) / (4 * version) + 2)
            ok = 0;
        if (count == 0)
            ok = 0;
    }
    return ok;
}

// sub_140001794  name: XAPOBaseWaveHlpNameSpace::ChannelMaskFromWaveFormat  // src: FO4_PDB (matching code, 0x140001794 -> XAPOBaseWaveHlpNameSpace::ChannelMaskFromWaveFormat, hash_exact)
// sub_140001794: returns the speaker channel mask of a wave format. Format 0x165 or-s the masks of its streams, 0x166 and 0xFFFE
// carry the mask in the format; otherwise mono and stereo are fixed and, when asked, other channel counts come from a table.
// static
unsigned XAPOBaseWaveHlpNameSpace::ChannelMaskFromWaveFormat(const unsigned short* format /* src: GUESS (high) */, unsigned useDefaultMask /* src: GUESS (high) (non-zero allows the table lookup) */) {
    SKD_FN(140001794);
    const Struct_140001794_wave* wave = reinterpret_cast<const Struct_140001794_wave*>(format);

    if (wave->formatTag == 0x165) {
        unsigned int result = 0;
        const int count = wave->streamCount;
        const Struct_140001794_stream* stream = wave->streams;
        for (int i = 0; i < count; ++i, ++stream) {
            const unsigned int bits = stream->channelMask;
            result |= (bits & 0xFFu) | (bits >> 8);
        }
        return result;
    }
    if (wave->formatTag == 0x166 || wave->formatTag == 0xFFFE)
        return reinterpret_cast<const Struct_140001794_extensible*>(format)->channelMask;
    if (wave->channels == 1)
        return 4;
    if (wave->channels == 2)
        return 3;
    if (useDefaultMask) {
        const unsigned int index = (unsigned int)wave->channels - 1;
        if (index <= 7)
            return XAPOBaseWaveHlpNameSpace_GetPseudoChannelMask_ChannelMaskTable[index];
    }
    return 0;
}
