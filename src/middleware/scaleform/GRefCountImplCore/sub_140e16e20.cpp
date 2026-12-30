// name: GFxFontDataCompactedGfx::GetGlyphShape  // src: GUESS (confidence: low) (reads one glyph of a compacted font table, builds a 0x70-byte shape from its contours, scaled by 1024/unitsPerEm)
// sub_140e16e20: looks up glyph `index` in the compacted font data, decodes its contours and edges into a temporary path
// and adds every non-empty path to a newly allocated shape; returns the shape, or null when nothing was added.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// the font data object; src: SHAPE (unk<offset>)
struct Struct_140e16e20_font {
    unsigned char _pad_0[0x28];
    char* glyphData;  // 28  data base the reader walks  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    char** glyphTable;                       // 50  points at the glyph table base  src: GUESS (medium)
    unsigned int glyphCount;                 // 58  glyph count  src: GUESS (medium)
    unsigned int glyphTableOffset;                 // 5C  glyph table offset  src: GUESS (medium)
    unsigned char _pad_60[0x24];
    int unitsPerEm;  // 84  units per em  src: GUESS (low)
};
static_assert(offsetof(Struct_140e16e20_font, glyphData) == 0x28, "unk28");
static_assert(offsetof(Struct_140e16e20_font, glyphTable) == 0x50, "unk50");
static_assert(offsetof(Struct_140e16e20_font, glyphCount) == 0x58, "unk58");
static_assert(offsetof(Struct_140e16e20_font, unitsPerEm) == 0x84, "unk84");
static_assert(sizeof(Struct_140e16e20_font) == 0x88, "Struct_140e16e20_font layout");

// glyph contour reader on the stack; src: SHAPE
struct Struct_140e16e20_reader {
    char** data;                        // 00
    unsigned int pos;                   // 08
    unsigned char _pad_C[0x8];
    int x;                              // 14  current pen x  // src: GUESS (confidence: medium) (edges are added to it)
    int y;                              // 18  current pen y  // src: GUESS (confidence: medium)
    unsigned int count;                 // 1C  contours left
    unsigned int edgeCount;             // 20  edges left in the contour
    unsigned int edgePos;               // 24  position of the next edge
    unsigned char flag;                 // 28  resume after the edges when set
    unsigned char _pad_29[0x7];
};
static_assert(offsetof(Struct_140e16e20_reader, x) == 0x14, "x");
static_assert(offsetof(Struct_140e16e20_reader, edgePos) == 0x24, "edgePos");
static_assert(offsetof(Struct_140e16e20_reader, flag) == 0x28, "flag");
static_assert(sizeof(Struct_140e16e20_reader) == 0x30, "Struct_140e16e20_reader layout");

// one decoded edge; src: SHAPE
struct Struct_140e16e20_edge {
    int type;                           // 00  0 hline, 1 vline, 2 line, 3 curve  // src: GUESS (confidence: medium)
    int a;                              // 04
    int b;                              // 08
    int c;                              // 0C
    int d;                              // 10
};
static_assert(sizeof(Struct_140e16e20_edge) == 0x14, "Struct_140e16e20_edge layout");

// temporary path packer; src: SHAPE
struct Struct_140e16e20_path {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x18];
    void* edgeBuffer;  // 20  buffer freed at the end  src: GUESS (low)
    unsigned char _pad_28[0x10];
    int edgeCount;  // 38  non-zero when the path has edges  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned char unk40[0x8];
};
static_assert(offsetof(Struct_140e16e20_path, edgeBuffer) == 0x20, "unk20");
static_assert(offsetof(Struct_140e16e20_path, edgeCount) == 0x38, "unk38");
static_assert(sizeof(Struct_140e16e20_path) == 0x48, "Struct_140e16e20_path layout");

struct Struct_140e16e20_heap {
    void** vtbl;
};
}

extern "C" Struct_140e16e20_heap* DAT_143275ae0;

extern "C" void GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(void* reader, unsigned int pos);  // 140e1d6e0
extern "C" int UnpackEdge(void* reader, unsigned int position, void* edge);  // 140e1e140
extern "C" void GFxGlyphPathIterator_GArrayUnsafeLH_POD_readPathHeader(void* reader);  // 140e1f980
extern "C" char* sub_140e247a0(char* path);
extern "C" char* GFxShapeNoStyles_ctor(void* memory, unsigned int flags);  // 140e24970
extern "C" void GFxPathPacker_ClosePath(void* path);  // 140e27050
extern "C" long long GFxPathPacker_CurveToAbs(void* path, int x, int y, int ax, int ay);  // 140e27160
extern "C" void sub_140e291b0(char* path, int x, int y);
extern "C" void GFxPathPacker_Pack(void* path, void* a, void* b);  // 140e29220
extern "C" void sub_140e2b4b0(void* path);
extern "C" void GFxPathPacker_SetMoveTo(void* path, unsigned int x, unsigned int y, int flags);  // 140e2b620

namespace {
__forceinline int Scale(int v, int unitsPerEm) { return (v << 10) / unitsPerEm; }
}

extern "C" char* sub_140e16e20(Struct_140e16e20_font* font /* src: GUESS (medium) */, unsigned int index /* src: GUESS (high) */) {
    if (index >= font->glyphCount)
        return nullptr;

    unsigned int entry = index * 8 + 4 + font->glyphTableOffset;
    Struct_140e16e20_reader reader;
    reader.data = &font->glyphData;
    const unsigned char* table = (const unsigned char*)*font->glyphTable;
    unsigned int glyphPos = ((((unsigned int)table[entry + 3u] << 8 | table[entry + 2u]) << 8 | table[entry + 1u]) << 8) | table[entry];
    GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(&reader, glyphPos);

    const unsigned char* data = (const unsigned char*)*reader.data;
    unsigned int pos = reader.pos;
    unsigned int first = data[pos];
    unsigned int length;
    if (first & 1) {
        reader.count = (first >> 1) | ((unsigned int)data[pos + 1u] << 7);
        length = 2;
    } else {
        reader.count = first >> 1;
        length = 1;
    }
    reader.pos = pos + length;
    GFxGlyphPathIterator_GArrayUnsafeLH_POD_readPathHeader(&reader);

    const int unitsPerEm = font->unitsPerEm;
    int allocInfo = 0x102;
    void* memory = ((void* (*)(void*, void*, int, int*))GMemory_pGlobalHeap->vtbl[0x70 / 8])(GMemory_pGlobalHeap, font, 0x70, &allocInfo);
    char* shape = memory ? GFxShapeNoStyles_ctor(memory, 0xF2) : nullptr;

    Struct_140e16e20_path path;
    sub_140e247a0((char*)&path);

    bool added = false;
    for (unsigned int remaining = reader.count; remaining != 0; remaining = reader.count) {
        sub_140e2b4b0(&path);
        int y = reader.y;
        int x = reader.x;
        path.unk00 = 1;
        GFxPathPacker_SetMoveTo(&path, Scale(x, unitsPerEm), Scale(y, unitsPerEm), 0);

        unsigned int edges = reader.edgeCount;
        if (edges != 0) {
            unsigned int edgePos = reader.edgePos;
            unsigned int resumePos = reader.pos;
            do {
                Struct_140e16e20_edge edge;
                edgePos += UnpackEdge(&reader, edgePos, &edge);
                reader.edgePos = edgePos;
                int type = edge.type;
                int ex, ey;
                switch (type) {
                case 0:
                    x += edge.a;
                    edge.type = 2;
                    type = 2;
                    edge.b = y;
                    ey = y;
                    edge.a = x;
                    ex = x;
                    reader.x = x;
                    break;
                case 1:
                    y += edge.a;
                    ex = x;
                    reader.y = y;
                    ey = y;
                    edge.b = y;
                    type = 2;
                    edge.type = 2;
                    edge.a = x;
                    break;
                case 2:
                    x += edge.a;
                    y += edge.b;
                    reader.y = y;
                    type = 2;
                    edge.b = y;
                    ey = y;
                    edge.a = x;
                    ex = x;
                    reader.x = x;
                    break;
                case 3:
                    x += edge.a;
                    type = 3;
                    y += edge.b;
                    ex = x;
                    edge.a = x;
                    ey = y;
                    x += edge.c;
                    edge.b = y;
                    y += edge.d;
                    reader.y = y;
                    edge.d = y;
                    edge.c = x;
                    reader.x = x;
                    break;
                default:
                    ey = edge.b;
                    ex = edge.a;
                    break;
                }

                if (edges != 0) {
                    --edges;
                    reader.edgeCount = edges;
                }
                if (edges == 0) {
                    if (reader.flag)
                        resumePos = edgePos;
                    reader.pos = resumePos;
                }

                if (type == 2)
                    sub_140e291b0((char*)&path, Scale(ex, unitsPerEm), Scale(ey, unitsPerEm));
                else
                    GFxPathPacker_CurveToAbs(&path, Scale(ex, unitsPerEm), Scale(ey, unitsPerEm), Scale(edge.c, unitsPerEm),
                                             Scale(edge.d, unitsPerEm));
            } while (edges != 0);
        }

        if (path.edgeCount != 0) {
            GFxPathPacker_ClosePath(&path);
            if (path.edgeCount != 0)
                GFxPathPacker_Pack(&path, shape + 0x40, shape + 0x58);
            added = true;
        }
        reader.count = remaining - 1;
        GFxGlyphPathIterator_GArrayUnsafeLH_POD_readPathHeader(&reader);
    }

    if (!added) {
        if (shape)
            ((void (*)(void*, unsigned int))(*(void***)shape)[0])(shape, 1);
        shape = nullptr;
    }
    ((void (*)(void*, void*))GMemory_pGlobalHeap->vtbl[0x60 / 8])(GMemory_pGlobalHeap, path.edgeBuffer);
    return shape;
}
