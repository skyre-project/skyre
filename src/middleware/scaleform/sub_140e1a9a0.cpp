// name: GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char, 261> >::GetGlyphShape  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.692; declared void GFxCompactedFont<GArrayUnsafeLH_POD<unsigned char,261> >::GetGlyphShape(unsigned int,GFxGlyphPathIterator<GArrayUnsafeLH_POD<unsigned char,261> > *)const)
// Reads a 32-bit value from the packed byte buffer at a computed offset, passes it to sub_140e1d6e0, then updates the bit-reader state at a3 and tail-calls sub_140e1f980.
#include "types/Struct_140e1a9a0.h"

namespace {
// Struct_140e1a9a0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1a9a0_p {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x4];
    int unk1C;  // 1C
};
static_assert(sizeof(Struct_140e1a9a0_p) == 0x20, "Struct_140e1a9a0_p layout");
}
extern "C" __int64 GFxGlyphPathIterator_GArrayUnsafeLH_POD_readPathHeader(void* self);  // 140e1f980
extern "C" void GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(void* self, unsigned int value);  // 140e1d6e0

extern "C" __int64 sub_140e1a9a0(Struct_140e1a9a0_p* a1, int a2, void* a3) {
    Struct_140e1a9a0_p* p = a1;
    unsigned int v3 = p->unk1C + 8 * a2 + 4;
    unsigned char* base = *(unsigned char**)(p->unk10);
    unsigned int v = base[v3 + 3];
    v = (v << 8) | base[v3 + 2];
    v = (v << 8) | base[v3 + 1];
    v = (v << 8) | base[v3];
    GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(a3, v);
    Struct_140e1a9a0* q = (Struct_140e1a9a0*)a3;
    unsigned char* buf = *(unsigned char**)(q->unk00);
    unsigned int off = q->unk08;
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
    q->unk08 += r8;
    return GFxGlyphPathIterator_GArrayUnsafeLH_POD_readPathHeader(a3);
}
