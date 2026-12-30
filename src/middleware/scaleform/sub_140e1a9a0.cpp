// name: GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char, 261> >::GetGlyphShape  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.692; declared void GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char,261> >::GetGlyphShape(unsigned int,GFxGlyphPathIterator<GArrayUnsafeLH_POD<unsigned char,261> > *)const)
// Reads a 32-bit value from the packed byte buffer at a computed offset, passes it to sub_140e1d6e0, then updates the bit-reader state at a3 and tail-calls sub_140e1f980.
#include "types/Struct_140e1a9a0.h"

namespace {
// Struct_140e1a9a0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1a9a0_p {
    unsigned char _pad_0[0x10];
    void* glyphBytes;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    int glyphTableOffset;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1a9a0_p) == 0x20, "Struct_140e1a9a0_p layout");
}
extern "C" __int64 GFxGlyphPathIterator_GArrayUnsafeLH_POD_readPathHeader(void* self);  // 140e1f980
extern "C" void GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(void* self, unsigned int value);  // 140e1d6e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e1a9a0(Struct_140e1a9a0_p* pathData /* src: GUESS (medium) */, int glyphIndex /* src: GUESS (medium) */, void* reader /* src: GUESS (medium) */) {
    Struct_140e1a9a0_p* p = pathData;
    unsigned int entryOffset = p->glyphTableOffset + 8 * glyphIndex + 4;
    unsigned char* base = *(unsigned char**)(p->glyphBytes);
    unsigned int v = base[entryOffset + 3];
    v = (v << 8) | base[entryOffset + 2];
    v = (v << 8) | base[entryOffset + 1];
    v = (v << 8) | base[entryOffset];
    GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(reader, v);
    Struct_140e1a9a0* q = (Struct_140e1a9a0*)reader;
    unsigned char* buf = *(unsigned char**)(q->byteSource);
    unsigned int off = q->readPosition;
    unsigned int c = buf[off];
    unsigned int dx = c >> 1;
    int r8;
    if (c & 1) {
        r8 = 2;
        dx |= (unsigned int)buf[off + 1] << 7;
    } else {
        r8 = 1;
    }
    q->unk1C = dx;
    q->readPosition += r8;
    return GFxGlyphPathIterator_GArrayUnsafeLH_POD_readPathHeader(reader);
}
