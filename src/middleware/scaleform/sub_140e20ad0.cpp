// name: GFxShapeBase::ComputeGeometryHash  // src: GUESS (confidence: low) (walks every path and edge of a GFx shape and folds styles, move points and edge coordinates into one SDBM hash)
// sub_140e20ad0: hashes the geometry of a Scaleform shape: the two style counts, then for every path its three style
// indices, its scaled move-to point and all its edge coordinates, with h = h * 33 ^ byte over each value read backwards.
#include <cstddef>
#include <cstdint>
#include "global_names.h"  // global names

namespace {

// Struct_140e20ad0_pathData: the packed path storage of a shape (copied into the paths iterator); src: SHAPE
struct Struct_140e20ad0_pathData {
    const unsigned char* data;          // 00  current page data  // src: GUESS (confidence: medium) (page base = data - pageOffset)
    unsigned int count;                 // 08  number of paths  // src: GUESS (confidence: high) (loop bound)
    unsigned int unk0C;                 // 0C
    unsigned short pageOffset;          // 10  // src: GUESS (confidence: medium) (offset of data inside its page)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140e20ad0_pathData) == 0x18, "Struct_140e20ad0_pathData layout");

struct Struct_140e20ad0_shape;

typedef void (*GetStyleCountsFn)(Struct_140e20ad0_shape* self, int* fillCount, int* lineCount);

// Struct_140e20ad0_shape: the shape the hash is taken of; src: SHAPE
struct Struct_140e20ad0_shape {
    void** vtbl;  // 00
    unsigned char _pad_8[0x30];
    unsigned char flags;  // 38  bit 1 = coordinates are scaled by 1/20  // src: GUESS (confidence: medium)
    unsigned char _pad_39[0x1F];
    Struct_140e20ad0_pathData paths;  // 58
};
static_assert(offsetof(Struct_140e20ad0_shape, flags) == 0x38, "flags");
static_assert(offsetof(Struct_140e20ad0_shape, paths) == 0x58, "paths");
static_assert(sizeof(Struct_140e20ad0_shape) == 0x70, "Struct_140e20ad0_shape layout");

// Struct_140e20ad0_pathsIterator: GFxPathData::PathsIterator as this function builds it; src: SHAPE
struct Struct_140e20ad0_pathsIterator {
    Struct_140e20ad0_shape* shape;       // 00
    const unsigned char* pos;            // 08  current path record  // src: GUESS (confidence: high)
    Struct_140e20ad0_pathData pathData;  // 10
    unsigned int index;                  // 28  // src: GUESS (confidence: high)
    unsigned int count;                  // 2C  // src: GUESS (confidence: high)
    float scale;                         // 30  // src: GUESS (confidence: medium)
    unsigned char _pad_34[0x4];
};
static_assert(offsetof(Struct_140e20ad0_pathsIterator, pathData) == 0x10, "pathData");
static_assert(offsetof(Struct_140e20ad0_pathsIterator, index) == 0x28, "index");
static_assert(offsetof(Struct_140e20ad0_pathsIterator, scale) == 0x30, "scale");
static_assert(sizeof(Struct_140e20ad0_pathsIterator) == 0x38, "Struct_140e20ad0_pathsIterator layout");

// Struct_140e20ad0_edgesIterator: GFxPathData::EdgesIterator as sub_140e24520 fills it; src: SHAPE
struct Struct_140e20ad0_edgesIterator {
    unsigned char _pad_0[0x8];
    unsigned int index;                 // 08  // src: GUESS (confidence: high)
    unsigned int count;                 // 0C  // src: GUESS (confidence: high)
    int moveX;                          // 10  // src: GUESS (confidence: medium)
    int moveY;                          // 14  // src: GUESS (confidence: medium)
    int curveFlags;                     // 18  // src: GUESS (confidence: medium) (bit per edge: curve)
    unsigned int curveMask;             // 1C  // src: GUESS (confidence: medium)
    const short* shortData;             // 20  // src: GUESS (confidence: medium) (16-bit edge records)
    const int* intData;                 // 28  // src: GUESS (confidence: medium) (32-bit edge records)
    float scale;                        // 30
    unsigned char _pad_34[0x4];
};
static_assert(offsetof(Struct_140e20ad0_edgesIterator, moveX) == 0x10, "moveX");
static_assert(offsetof(Struct_140e20ad0_edgesIterator, shortData) == 0x20, "shortData");
static_assert(offsetof(Struct_140e20ad0_edgesIterator, scale) == 0x30, "scale");
static_assert(sizeof(Struct_140e20ad0_edgesIterator) == 0x38, "Struct_140e20ad0_edgesIterator layout");

// Struct_140e20ad0_page: header of one path data page; data starts at +0x0C; src: SHAPE
struct Struct_140e20ad0_page {
    Struct_140e20ad0_page* next;        // 00
    int size;                           // 08  bytes of data in the page  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_140e20ad0_page) == 0x10, "Struct_140e20ad0_page layout");

// Struct_140e20ad0_edge: one decoded edge; src: SHAPE
struct Struct_140e20ad0_edge {
    int coords[4];                      // 00  line: 2, curve: 4
    unsigned int count;                 // 10  number of coords used
};
static_assert(sizeof(Struct_140e20ad0_edge) == 0x14, "Struct_140e20ad0_edge layout");

const unsigned int kPageHeaderSize = 12;  // src: GUESS (confidence: medium) (next pointer + size)
const unsigned int kHashSeed = 5381;  // src: GUESS (confidence: high) (SDBM seed; 5381 * 33 = 0x2B5A5)

}  // namespace

extern "C" void GFxPathData_EdgesIterator_ctor(Struct_140e20ad0_edgesIterator* edges, const Struct_140e20ad0_pathsIterator* paths);  // 140e24520

extern "C" float DAT_1417ed69c;  // 0.05f
extern "C" float DAT_141b5be28;  // 1.0f

namespace {

// SDBM hash step over a block, last byte first
static __forceinline unsigned int HashBytes(unsigned int h, const void* data, unsigned int size) {
    const unsigned char* bytes = (const unsigned char*)data;
    while (size) {
        --size;
        h = (h * 33) ^ bytes[size];
    }
    return h;
}

}  // namespace

extern "C" unsigned int sub_140e20ad0(Struct_140e20ad0_shape* shape /* src: GUESS (medium) */) {
    int fillCount = 0;  // src: GUESS (confidence: low)
    int lineCount = 0;  // src: GUESS (confidence: low)
    ((GetStyleCountsFn)shape->vtbl[0x88 / 8])(shape, &fillCount, &lineCount);

    const unsigned int pathCount = shape->paths.count;
    Struct_140e20ad0_pathsIterator paths;
    paths.pathData = shape->paths;
    paths.shape = shape;
    paths.index = 0;
    paths.count = pathCount;
    const unsigned char* pos = shape->paths.data;
    paths.pos = pos;
    // retail keeps the current page's data pointer and offset in registers beside the iterator copy
    const unsigned char* pageData = paths.pathData.data;
    unsigned short pageOffset = paths.pathData.pageOffset;

    unsigned int h = HashBytes(kHashSeed, &fillCount, sizeof(fillCount));
    h = HashBytes(h, &lineCount, sizeof(lineCount));

    paths.scale = (shape->flags & 2) ? kFloat_0p05 : kFloat_1_copy10;

    int styles[3];  // fill 0, fill 1, line  // src: GUESS (confidence: medium)
    for (unsigned int index = 0; index < pathCount;) {
        const unsigned char tag = *pos;
        if ((tag & 1) || (tag & 6) == 2) {
            styles[0] = pos[1];
            styles[1] = pos[2];
            styles[2] = pos[3];
        } else if (tag & 7) {
            if ((tag & 6) == 4) {
                const unsigned short* s = (const unsigned short*)((uintptr_t)(pos + 2) & ~(uintptr_t)1);
                styles[0] = s[0];
                styles[1] = s[1];
                styles[2] = s[2];
            } else {
                const int* s = (const int*)((uintptr_t)(pos + 4) & ~(uintptr_t)3);
                styles[0] = s[0];
                styles[1] = s[1];
                styles[2] = s[2];
            }
        }
        h = HashBytes(h, styles, sizeof(styles));

        Struct_140e20ad0_edgesIterator edges;
        GFxPathData_EdgesIterator_ctor(&edges, &paths);

        float move[2];
        move[0] = (float)edges.moveX * edges.scale;
        move[1] = (float)edges.moveY * edges.scale;
        h = HashBytes(h, move, sizeof(move));

        const short* shortData = edges.shortData;
        const int* intData = edges.intData;
        unsigned int mask = edges.curveMask;
        int flags = edges.curveFlags;
        for (unsigned int edgeIndex = edges.index; edgeIndex < edges.count; ++edgeIndex) {
            Struct_140e20ad0_edge edge;
            int* end;
            if (shortData) {
                if (mask > 0x8000) {
                    flags = *shortData;
                    mask = 1;
                    ++shortData;
                }
                edge.coords[0] = shortData[0];
                edge.coords[1] = shortData[1];
                if (flags & mask) {
                    edge.coords[2] = shortData[2];
                    edge.coords[3] = shortData[3];
                    shortData += 4;
                    end = &edge.coords[4];
                } else {
                    shortData += 2;
                    end = &edge.coords[2];
                }
            } else {
                if (!mask) {
                    flags = *intData;
                    mask = 1;
                    ++intData;
                }
                edge.coords[0] = intData[0];
                edge.coords[1] = intData[1];
                if (flags & mask) {
                    edge.coords[2] = intData[2];
                    edge.coords[3] = intData[3];
                    intData += 4;
                    end = &edge.coords[4];
                } else {
                    intData += 2;
                    end = &edge.coords[2];
                }
            }
            mask *= 2;
            edge.count = end - edge.coords;
            h = HashBytes(h, edge.coords, edge.count * 4);
        }

        pos = shortData ? (const unsigned char*)shortData : (const unsigned char*)intData;
        ++index;
        paths.pos = pos;
        paths.index = index;

        // Step to the next page once this one is used up.
        const unsigned char* pageBytes = pageData - pageOffset;
        const Struct_140e20ad0_page* page = (const Struct_140e20ad0_page*)pageBytes;
        if ((ptrdiff_t)(pos - pageBytes) - (ptrdiff_t)kPageHeaderSize >= (ptrdiff_t)page->size) {
            Struct_140e20ad0_page* next = page->next;
            if (next) {
                pos = (const unsigned char*)next + kPageHeaderSize;
                pageData = pos;
                pageOffset = kPageHeaderSize;
                paths.pathData.data = pageData;
                paths.pathData.pageOffset = pageOffset;
            } else {
                pos = nullptr;
            }
            paths.pos = pos;
        }
    }
    return h;
}
