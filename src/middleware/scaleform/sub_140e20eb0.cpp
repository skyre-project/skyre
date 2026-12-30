// name: GFxShape::ComputeGeometryHash  // src: GUESS (confidence: low) (hashes the two counts from vtable slot 0x88 and every path/edge a PathsIterator walks, Scaleform SDBM-style hash)
// sub_140e20eb0: computes a hash of a shape: first two counts the shape reports, then for every path the style data,
// the (optionally scaled) start point and all line/curve edge deltas, using the h = h*33 ^ byte hash from the end of each block.
#include <cstddef>

namespace {
// Struct_140e20eb0_iterator: the path iterator this function builds on its stack; src: SHAPE (fields as used here; constructed by sub_140e24b00)
struct Struct_140e20eb0_iterator {
    unsigned char _pad_0[0x28];
    unsigned char styles[12];            // 28  // src: GUESS (confidence: medium) (path style data, hashed as one block); name src: GUESS (low)
    signed char state;                  // 34  // src: GUESS (confidence: medium) (1 = end, 3 = skip, negative = edge record 0x84 line / 0x85 curve)
    unsigned char _pad_35[0xB];
    int x;                              // 40  // src: GUESS (confidence: high) (current pen x, moved by edge deltas)
    int y;                              // 44  // src: GUESS (confidence: high) (current pen y)
    unsigned char _pad_48[0x20];
    int curveControlX;                  // 68  // src: GUESS (confidence: medium)
    int curveControlY;                  // 6C  // src: GUESS (confidence: medium)
    int curveAnchorX;                   // 70  // src: GUESS (confidence: medium)
    int curveAnchorY;                   // 74  // src: GUESS (confidence: medium)
    int lineDx;                         // 78  // src: GUESS (confidence: medium)
    int lineDy;                         // 7C  // src: GUESS (confidence: medium)
    float scale;                        // 80  // src: GUESS (confidence: medium) (multiplies the start point when the flag below is set)
    signed char scaleFlag;              // 84  // src: GUESS (confidence: medium) (sign bit set = apply scale)
    unsigned char _pad_85[0xB];
    int edge[4];                        // 90  // src: GUESS (confidence: medium) (the current edge's values as hashed; retail keeps them in the iterator object and reads them back after sub_140e2a5f0)
    int edgeWords;                      // A0  // src: GUESS (confidence: medium) (how many of edge[] are hashed: 2 line, 4 curve, 0 other)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140e20eb0_iterator) == 0xA8, "Struct_140e20eb0_iterator layout");
static_assert(offsetof(Struct_140e20eb0_iterator, edge) == 0x90, "edge");
static_assert(offsetof(Struct_140e20eb0_iterator, edgeWords) == 0xA0, "edgeWords");
static_assert(offsetof(Struct_140e20eb0_iterator, state) == 0x34, "state");
static_assert(offsetof(Struct_140e20eb0_iterator, x) == 0x40, "x");
static_assert(offsetof(Struct_140e20eb0_iterator, curveControlX) == 0x68, "curve");
static_assert(offsetof(Struct_140e20eb0_iterator, lineDx) == 0x78, "line");
static_assert(offsetof(Struct_140e20eb0_iterator, scale) == 0x80, "scale");
static_assert(offsetof(Struct_140e20eb0_iterator, scaleFlag) == 0x84, "scaleFlag");

// Struct_140e20eb0_shape: the shape object; only its vtable is used; src: SHAPE
struct Struct_140e20eb0_shape {
    void** vtbl;  // 00
};
static_assert(sizeof(Struct_140e20eb0_shape) == 0x8, "Struct_140e20eb0_shape layout");
}

extern "C" void GFxSwfPathData_PathsIterator_ctor(Struct_140e20eb0_iterator* iterator, Struct_140e20eb0_shape* shape);  // 140e24b00
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(Struct_140e20eb0_iterator* iterator);  // 140e2a5f0

namespace {
typedef void (*GetCountsFn)(Struct_140e20eb0_shape* self, unsigned int* first, unsigned int* second);

// Scaleform SDBM_Hash: walks the block from its end, h = h*33 ^ byte
static __forceinline unsigned int HashBytes(const void* data, unsigned int size, unsigned int seed) {
    const unsigned char* bytes = static_cast<const unsigned char*>(data);
    unsigned int h = seed;
    while (size > 0) {
        --size;
        h = (h * 33) ^ bytes[size];
    }
    return h;
}
}

extern "C" unsigned int sub_140e20eb0(Struct_140e20eb0_shape* shape /* src: GUESS (high) */) {
    unsigned int firstCount = 0;  // src: GUESS (confidence: low)
    unsigned int secondCount = 0;  // src: GUESS (confidence: low)
    ((GetCountsFn)shape->vtbl[0x88 / 8])(shape, &firstCount, &secondCount);

    unsigned int hash = HashBytes(&firstCount, 4, 5381);
    hash = HashBytes(&secondCount, 4, hash);

    Struct_140e20eb0_iterator it;
    GFxSwfPathData_PathsIterator_ctor(&it, shape);

    while (it.state != 1) {
        hash = HashBytes(it.styles, 12, hash);
        if (it.state >= 0 && it.state != 1) {
            do {
                GFxSwfPathData_PathsIterator_ReadNext(&it);
            } while (it.state == 3);
        }

        float start[2];
        start[0] = it.x;
        start[1] = it.y;
        if (it.scaleFlag < 0) {
            start[0] = (float)it.x * it.scale;
            start[1] = (float)it.y * it.scale;
        }
        hash = HashBytes(start, 8, hash);

        while (it.state < 0) {
            int* edge = it.edge;
            int count = 0;
            switch ((unsigned char)it.state) {
            case 0x84:
                edge[0] = it.lineDx;
                edge[1] = it.lineDy;
                count = 2;
                it.y = it.y + it.lineDy;
                it.x = it.x + it.lineDx;
                break;
            case 0x85:
                edge[2] = it.curveControlX;
                edge[0] = it.curveAnchorX;
                edge[1] = it.curveAnchorY;
                edge[3] = it.curveControlY;
                count = 4;
                it.y = it.y + it.curveControlY + it.curveAnchorY;
                it.x = it.x + it.curveControlX + it.curveAnchorX;
                break;
            default:
                break;
            }
            it.edgeWords = count;
            GFxSwfPathData_PathsIterator_ReadNext(&it);
            hash = HashBytes(it.edge, (unsigned int)it.edgeWords * 4, hash);
        }
    }
    return hash;
}
