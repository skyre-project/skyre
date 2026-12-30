// name: GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char, 261> >::GetGlyphHeight  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.615; declared float GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char,261> >::GetGlyphHeight(unsigned int)const)
// Accessor: returns (s3 - s1) * 1024 / *(int*)(a1+0x84) from a decoded record, or 1024.0f for index -1.

namespace {
// Struct_140e1a4b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1a4b0_a1 {
    unsigned char _pad_0[0x50];
    void* glyphBytes;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x4];
    int glyphTableOffset;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x24];
    unsigned int nominalSize;  // 84  src: GUESS (low)
};
static_assert(sizeof(Struct_140e1a4b0_a1) == 0x88, "Struct_140e1a4b0_a1 layout");
}
namespace {
struct Rd {
    void* p;
    unsigned pad;
    short s0, s1, s2, s3;
};
}

extern "C" void GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(void*, unsigned int);  // 140e1d6e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140e1a4b0(Struct_140e1a4b0_a1* self, int glyphIndex /* src: GUESS (medium) */) {
    Struct_140e1a4b0_a1* fontData = self;
    if (glyphIndex == -1)
        return 1024.0f;
    unsigned idx = fontData->glyphTableOffset + 8 * glyphIndex + 4;
    Rd r;
    r.p = fontData->glyphBytes;
    unsigned char* d = *(unsigned char**)r.p;
    unsigned v = (((unsigned)d[idx + 3] << 8 | d[idx + 2]) << 8 | d[idx + 1]) << 8 | d[idx];
    GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(&r, v);
    short minY, maxY;
    if (r.s0 >= r.s2 || (minY = r.s1, maxY = r.s3, r.s1 >= r.s3)) {
        maxY = 0;
        minY = 0;
    }
    float num = (float)((int)maxY - (int)minY) * 1024.0f;
    return num / (float)fontData->nominalSize;
}
