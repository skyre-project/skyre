// name: GFxCompactedFont<GArrayPagedLH_POD>::GetGlyphContour  // src: GUESS (confidence: low) (goes to a glyph's outline in the paged data, steps over its box and reads the number of contours)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1a890: read 4 paged bytes at (a1->+0x1c)+8*a2+4, pass to sub_140e1d530, then decode a bit-field from a3 and tail-call sub_140e1f850.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140e1a890_object: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e1a890_object {
    unsigned char _pad_0[0x18];
    char** pages;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140e1a890_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e1a890_a1::unk10; class not known)
struct Struct_140e1a890_a1_unk10 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140e1a890_a1_unk10) == 0x20, "Struct_140e1a890_a1_unk10 layout");
}

namespace {
// Struct_140e1a890_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1a890_a1 {
    unsigned char _pad_0[0x10];
    Struct_140e1a890_a1_unk10* glyphBytes;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned int glyphTableOffset;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1a890_a1) == 0x20, "Struct_140e1a890_a1 layout");
}

extern "C" void GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds(unsigned int* p, unsigned int v);  // 140e1d530
extern "C" __int64 GFxGlyphPathIterator_GArrayPagedLH_POD_readPathHeader(unsigned int* p);  // 140e1f850

namespace {
__forceinline unsigned char rb(char** t, unsigned int a) {
    return ((unsigned char*)t[a >> 12])[a & 0xfff];
}
}

extern "C" __int64 sub_140e1a890(Struct_140e1a890_a1* self /* src: GUESS (medium) */, int glyphIndex /* src: GUESS (medium) */, unsigned int* object /* src: GUESS (low) */) {
    unsigned int tablePosition = 4 + (unsigned int)(glyphIndex * 8) + self->glyphTableOffset;
    char** t = (char**)self->glyphBytes->unk18;
    unsigned int v = rb(t, tablePosition + 3);
    v = (v << 8) | rb(t, tablePosition + 2);
    v = (v << 8) | rb(t, tablePosition + 1);
    v = (v << 8) | rb(t, tablePosition);
    GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds(object, v);

    char** t2 = ((Struct_140e1a890_object*)(*(void**)object))->pages;
    unsigned int addr = object[2];
    unsigned int firstByte = rb(t2, addr);
    unsigned int numPaths = firstByte >> 1;
    int byteCount;
    if (firstByte & 1) {
        byteCount = 2;
        numPaths |= (unsigned int)rb(t2, addr + 1) << 7;
    } else {
        byteCount = 1;
    }
    object[7] = numPaths;
    object[2] += byteCount;
    return GFxGlyphPathIterator_GArrayPagedLH_POD_readPathHeader(object);
}
