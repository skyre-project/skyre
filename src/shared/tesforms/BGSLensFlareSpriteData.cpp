// BGSLensFlareSpriteData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLensFlareSpriteData.h
#include "types/BGSLensFlareSpriteData.h"
#include <stdint.h>
namespace {
struct Stream {
    char pad[0x10];
    uint8_t* cursor;
};

__forceinline void Read4(uint8_t* dst, Stream* s) {
    dst[0] = *s->cursor++;
    dst[1] = *s->cursor++;
    dst[2] = *s->cursor++;
    dst[3] = *s->cursor++;
}
}

// sub_140263100  name: BGSLensFlareSpriteData::LoadFrom  // src: FO4_PDB (BGSLensFlareSpriteData::LoadFrom, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140263100: reads 36 bytes (9 x 4-byte fields, e.g. NiMatrix3) from stream cursor at a2+0x10 into a1
void BGSLensFlareSpriteData::LoadFrom(void* a2__p) {
    SKD_FN(140263100);
    uint8_t* a1 = (uint8_t*)this;
    Stream* a2 = (Stream*)a2__p;
    Read4(a1 + 0x00, a2);
    Read4(a1 + 0x04, a2);
    Read4(a1 + 0x08, a2);
    Read4(a1 + 0x0C, a2);
    Read4(a1 + 0x10, a2);
    Read4(a1 + 0x14, a2);
    Read4(a1 + 0x18, a2);
    Read4(a1 + 0x1C, a2);
    Read4(a1 + 0x20, a2);
}
