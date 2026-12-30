// name: GFxCompactedFont::GetGlyphShape  // src: GUESS (confidence: medium) (indexes a glyph table, decodes a compacted path stream scaled by 1024/unitsPerEm into a new 0x70-byte shape)
// sub_140e171b0: builds a shape object for glyph `index` of a compacted font: decodes every path of the glyph
// (relative line/curve edges) into a path packer, adds them to the new shape and frees it again if no path had edges.
#include <cstddef>
#include "global_names.h"  // global names

namespace {

// Struct_140e171b0_buffer: paged byte container (4096-byte pages); src: SHAPE (pages pointer at +0x18)
struct Struct_140e171b0_buffer {
    unsigned char _pad_0[0x18];
    unsigned char** pages;  // 18  // src: GUESS (confidence: medium) (indexed by pos >> 12, then pos & 0xFFF)
};
static_assert(sizeof(Struct_140e171b0_buffer) == 0x20, "Struct_140e171b0_buffer layout");
static_assert(offsetof(Struct_140e171b0_buffer, pages) == 0x18, "pages");

// Struct_140e171b0_font: the font object this function reads; src: SHAPE (unk<offset>)
struct Struct_140e171b0_font {
    unsigned char _pad_0[0x28];
    Struct_140e171b0_buffer shapeData;  // 28  shape data  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    Struct_140e171b0_buffer* glyphTableData;     // 58  glyph table data  src: GUESS (medium)
    unsigned int glyphCount;                 // 60  glyph count  src: GUESS (medium)
    unsigned int glyphTableStart;                 // 64  glyph table start  src: GUESS (medium)
    unsigned char _pad_68[0x24];
    int unitsPerEm;  // 8C  units per em  src: GUESS (low)
};
static_assert(sizeof(Struct_140e171b0_font) == 0x90, "Struct_140e171b0_font layout");
static_assert(offsetof(Struct_140e171b0_font, shapeData) == 0x28, "unk28");
static_assert(offsetof(Struct_140e171b0_font, glyphTableData) == 0x58, "unk58");
static_assert(offsetof(Struct_140e171b0_font, glyphCount) == 0x60, "unk60");
static_assert(offsetof(Struct_140e171b0_font, glyphTableStart) == 0x64, "unk64");
static_assert(offsetof(Struct_140e171b0_font, unitsPerEm) == 0x8C, "unk8C");

// Struct_140e171b0_reader: path stream reader on the stack; src: SHAPE (unk<offset>)
struct Struct_140e171b0_reader {
    Struct_140e171b0_buffer* buffer;    // 00
    unsigned int pos;                   // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    int x;                              // 14  // src: GUESS (confidence: medium) (start x of the current path)
    int y;                              // 18  // src: GUESS (confidence: medium)
    int pathCount;                      // 1C  // src: GUESS (confidence: medium) (paths left)
    int edgeCount;                      // 20  // src: GUESS (confidence: medium) (edges left in the path)
    unsigned int edgePos;               // 24  // src: GUESS (confidence: medium)
    unsigned char isJumpNeeded;                // 28  src: GUESS (low)
    unsigned char _pad_29[0xF];
};
static_assert(sizeof(Struct_140e171b0_reader) == 0x38, "Struct_140e171b0_reader layout");
static_assert(offsetof(Struct_140e171b0_reader, x) == 0x14, "x");
static_assert(offsetof(Struct_140e171b0_reader, pathCount) == 0x1C, "pathCount");
static_assert(offsetof(Struct_140e171b0_reader, edgePos) == 0x24, "edgePos");
static_assert(offsetof(Struct_140e171b0_reader, isJumpNeeded) == 0x28, "unk28");

// Struct_140e171b0_edge: one decoded edge; src: SHAPE
struct Struct_140e171b0_edge {
    int type;                           // 00
    int x1;                             // 04
    int y1;                             // 08
    int x2;                             // 0C
    int y2;                             // 10
};
static_assert(sizeof(Struct_140e171b0_edge) == 0x14, "Struct_140e171b0_edge layout");

// Struct_140e171b0_path: path packer on the stack; src: SHAPE (unk<offset>)
struct Struct_140e171b0_path {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x18];
    void* heapBlock;  // 20  heap block freed at the end  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    int edgeCount;  // 38  edge count  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned char unk40[0x8];
};
static_assert(sizeof(Struct_140e171b0_path) == 0x48, "Struct_140e171b0_path layout");
static_assert(offsetof(Struct_140e171b0_path, heapBlock) == 0x20, "unk20");
static_assert(offsetof(Struct_140e171b0_path, edgeCount) == 0x38, "unk38");

// Struct_140e171b0_shape: the shape that is built; src: SHAPE (unk<offset>)
struct Struct_140e171b0_shapeVtbl {
    void (*destroy)(void* self, unsigned int flags);  // 00
};
struct Struct_140e171b0_shape {
    Struct_140e171b0_shapeVtbl* vtbl;  // 00
    unsigned char _pad_8[0x38];
    unsigned char paths[0x18];          // 40  src: GUESS (low)
    unsigned char styles[0x18];          // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140e171b0_shape) == 0x70, "Struct_140e171b0_shape layout");
static_assert(offsetof(Struct_140e171b0_shape, paths) == 0x40, "unk40");
static_assert(offsetof(Struct_140e171b0_shape, styles) == 0x58, "unk58");

// Struct_140e171b0_heap: global memory heap; src: SHAPE (slots 0x60 free, 0x70 alloc with owner)
struct Struct_140e171b0_heap;
struct Struct_140e171b0_heapVtbl {
    void* _slots_0[12];
    void (*free)(Struct_140e171b0_heap* self, void* p);  // 60
    void* _slot_68;
    void* (*allocAuto)(Struct_140e171b0_heap* self, void* owner, unsigned long long size, int* allocInfo);  // 70
};
static_assert(offsetof(Struct_140e171b0_heapVtbl, free) == 0x60, "free");
static_assert(offsetof(Struct_140e171b0_heapVtbl, allocAuto) == 0x70, "allocAuto");
struct Struct_140e171b0_heap {
    Struct_140e171b0_heapVtbl* vtbl;
};

// edge kinds of the compacted path stream; src: GUESS (confidence: medium) (how they are made absolute)
enum EdgeType {
    kEdge_HLine = 0,
    kEdge_VLine = 1,
    kEdge_Line = 2,
    kEdge_Curve = 3,
};

}  // namespace

extern "C" void GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds(void* reader, unsigned int start);  // 140e1d530
extern "C" int GFxPathDataDecoder_GArrayPagedLH_POD_ReadEdge(void* reader, unsigned int position, void* edge);  // 140e1daf0
extern "C" void GFxGlyphPathIterator_GArrayPagedLH_POD_readPathHeader(void* reader);  // 140e1f850
extern "C" void sub_140e247a0(void* path);
extern "C" void* GFxShapeNoStyles_ctor(void* memory, unsigned int pageSize);  // 140e24970
extern "C" void GFxPathPacker_ClosePath(void* path);  // 140e27050
extern "C" void GFxPathPacker_CurveToAbs(void* path, int cx, int cy, int ax, int ay);  // 140e27160
extern "C" void sub_140e291b0(void* path, int x, int y);
extern "C" void GFxPathPacker_Pack(void* path, void* a, void* b);  // 140e29220
extern "C" void sub_140e2b4b0(void* path);
extern "C" void GFxPathPacker_SetMoveTo(void* path, int x, int y, unsigned int flags);  // 140e2b620

extern "C" Struct_140e171b0_heap* DAT_143275ae0;

namespace {

__forceinline unsigned int ByteAt(Struct_140e171b0_buffer* buffer, unsigned int pos) {
    return buffer->pages[pos >> 12][pos & 0xFFF];
}

__forceinline unsigned int ReadU32(Struct_140e171b0_buffer* buffer, unsigned int pos) {
    return ByteAt(buffer, pos) |
           ((ByteAt(buffer, pos + 1) | ((ByteAt(buffer, pos + 2) | (ByteAt(buffer, pos + 3) << 8)) << 8)) << 8);
}

}  // namespace

extern "C" void* sub_140e171b0(Struct_140e171b0_font* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (high) */) {
    if (index >= self->glyphCount)
        return nullptr;

    Struct_140e171b0_reader reader;
    reader.buffer = &self->shapeData;
    GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds(&reader, ReadU32(self->glyphTableData, self->glyphTableStart + index * 8 + 4));

    // path count: 7 bits, or 15 bits when the low bit is set
    unsigned int pos = reader.pos;
    unsigned int first = ByteAt(reader.buffer, pos);
    unsigned int step;
    if (first & 1) {
        reader.pathCount = (first >> 1) | (ByteAt(reader.buffer, pos + 1) << 7);
        step = 2;
    } else {
        reader.pathCount = first >> 1;
        step = 1;
    }
    reader.pos = pos + step;
    GFxGlyphPathIterator_GArrayPagedLH_POD_readPathHeader(&reader);

    const int unitsPerEm = self->unitsPerEm;
    int allocInfo = 0x102;
    Struct_140e171b0_heap* heap = GMemory_pGlobalHeap;
    void* memory = heap->vtbl->allocAuto(heap, self, 0x70, &allocInfo);
    Struct_140e171b0_shape* shape = memory ? (Struct_140e171b0_shape*)GFxShapeNoStyles_ctor(memory, 0xF2) : nullptr;

    Struct_140e171b0_path path;
    sub_140e247a0(&path);
    Struct_140e171b0_edge edge;
    bool anyPath = false;

    for (int remaining = reader.pathCount; remaining != 0; remaining = reader.pathCount) {
        sub_140e2b4b0(&path);
        int x = reader.x;
        int y = reader.y;
        path.unk00 = 1;
        GFxPathPacker_SetMoveTo(&path, (x << 10) / unitsPerEm, (y << 10) / unitsPerEm, 0);

        int edgesLeft = reader.edgeCount;
        if (edgesLeft) {
            unsigned int edgePos = reader.edgePos;
            unsigned int nextPos = reader.pos;
            do {
                edgePos += GFxPathDataDecoder_GArrayPagedLH_POD_ReadEdge(&reader, edgePos, &edge);
                reader.edgePos = edgePos;
                switch (edge.type) {
                case kEdge_HLine:
                    x += edge.x1;
                    edge.type = kEdge_Line;
                    edge.y1 = y;
                    edge.x1 = x;
                    reader.x = x;
                    break;
                case kEdge_VLine:
                    y += edge.x1;
                    reader.y = y;
                    edge.y1 = y;
                    edge.type = kEdge_Line;
                    edge.x1 = x;
                    break;
                case kEdge_Line:
                    x += edge.x1;
                    y += edge.y1;
                    reader.y = y;
                    edge.y1 = y;
                    edge.x1 = x;
                    reader.x = x;
                    break;
                case kEdge_Curve:
                    x += edge.x1;
                    y += edge.y1;
                    edge.x1 = x;
                    edge.y1 = y;
                    x += edge.x2;
                    y += edge.y2;
                    reader.y = y;
                    edge.y2 = y;
                    edge.x2 = x;
                    reader.x = x;
                    break;
                }

                bool lastEdge = edgesLeft == 0;
                if (!lastEdge) {
                    --edgesLeft;
                    reader.edgeCount = edgesLeft;
                    lastEdge = edgesLeft == 0;
                }
                if (lastEdge) {
                    if (reader.isJumpNeeded)
                        nextPos = edgePos;
                    reader.pos = nextPos;
                }

                if (edge.type == kEdge_Line) {
                    sub_140e291b0(&path, (edge.x1 << 10) / unitsPerEm, (edge.y1 << 10) / unitsPerEm);
                } else {
                    GFxPathPacker_CurveToAbs(&path, (edge.x1 << 10) / unitsPerEm, (edge.y1 << 10) / unitsPerEm,
                                             (edge.x2 << 10) / unitsPerEm, (edge.y2 << 10) / unitsPerEm);
                }
            } while (edgesLeft);
        }

        if (path.edgeCount) {
            GFxPathPacker_ClosePath(&path);
            if (path.edgeCount)
                GFxPathPacker_Pack(&path, shape->paths, shape->styles);
            anyPath = true;
        }
        reader.pathCount = remaining - 1;
        GFxGlyphPathIterator_GArrayPagedLH_POD_readPathHeader(&reader);
    }

    if (!anyPath) {
        if (shape)
            shape->vtbl->destroy(shape, 1);
        shape = nullptr;
    }
    heap = GMemory_pGlobalHeap;
    heap->vtbl->free(heap, path.heapBlock);
    return shape;
}
