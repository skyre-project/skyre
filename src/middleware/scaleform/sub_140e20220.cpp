// name: GFxShapeBase::ComputeBound  // src: GUESS (confidence: medium) (walks every path and edge of a GFx shape and grows a rectangle from 1e10/-1e10, including quadratic curve extrema)
// sub_140e20220: computes the bounding rectangle of a Scaleform shape: for each non-empty path it adds the start point
// and every edge end point, and for curved edges also the points where the quadratic curve reaches its extremum in x and y.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e20220_pathStore: the path storage position the shape holds at +0x58; src: SHAPE (copied 16+8 bytes into the iterator)
struct Struct_140e20220_pathStore {
    std::uint8_t* pageData;             // 00  first path byte of the current page  // src: GUESS (confidence: medium)
    std::uint32_t pathCount;            // 08  // src: GUESS (confidence: medium) (loop bound)
    std::uint32_t unk0C;                // 0C
    std::uint16_t pageOffset;           // 10  offset of pageData in its page  // src: GUESS (confidence: medium)
    std::uint8_t _pad_12[0x6];
};
static_assert(sizeof(Struct_140e20220_pathStore) == 0x18, "Struct_140e20220_pathStore layout");

// Struct_140e20220_shape: the fields this function uses; src: SHAPE
struct Struct_140e20220_shape {
    std::uint8_t _pad_0[0x38];
    std::uint8_t flags;  // 38  bit 1 = coordinates in twips/20 scale  // src: GUESS (confidence: low)
    std::uint8_t _pad_39[0x1F];
    Struct_140e20220_pathStore paths;  // 58
};
static_assert(offsetof(Struct_140e20220_shape, flags) == 0x38, "flags");
static_assert(offsetof(Struct_140e20220_shape, paths) == 0x58, "paths");
static_assert(sizeof(Struct_140e20220_shape) == 0x70, "Struct_140e20220_shape layout");

// Struct_140e20220_page: one page of path data; src: SHAPE
struct Struct_140e20220_page {
    Struct_140e20220_page* next;        // 00  // src: GUESS (confidence: high)
    std::int32_t size;                  // 08  bytes used in the page  // src: GUESS (confidence: medium)
};

// Struct_140e20220_paths: GFxPathData::PathsIterator as built on the stack; src: SHAPE
struct Struct_140e20220_paths {
    Struct_140e20220_shape* shape;      // 00
    std::uint8_t* cur;                  // 08  current path byte  // src: GUESS (confidence: medium)
    Struct_140e20220_pathStore store;   // 10
    std::uint32_t index;                // 28  // src: GUESS (confidence: high)
    std::uint32_t count;                // 2C  // src: GUESS (confidence: high)
    float scale;                        // 30  // src: GUESS (confidence: medium)
};
static_assert(offsetof(Struct_140e20220_paths, store) == 0x10, "store");
static_assert(offsetof(Struct_140e20220_paths, index) == 0x28, "index");
static_assert(sizeof(Struct_140e20220_paths) == 0x38, "Struct_140e20220_paths layout");

// Struct_140e20220_edges: GFxPathData::EdgesIterator; src: SHAPE
struct Struct_140e20220_edges {
    std::uint8_t _pad_0[0x8];
    std::uint32_t curEdge;              // 08  // src: GUESS (confidence: high)
    std::uint32_t numEdges;             // 0C  // src: GUESS (confidence: high)
    std::int32_t moveX;                 // 10  // src: GUESS (confidence: high)
    std::int32_t moveY;                 // 14  // src: GUESS (confidence: high)
    std::uint8_t _pad_18[0x8];
    std::uint8_t* pageEnd;                // 20  path end in this page  src: GUESS (medium)
    std::uint8_t* pathEnd;                // 28  path end otherwise  src: GUESS (medium)
    float scale;                        // 30  // src: GUESS (confidence: high)
    std::uint8_t _pad_34[0x4];
};
static_assert(offsetof(Struct_140e20220_edges, moveX) == 0x10, "moveX");
static_assert(offsetof(Struct_140e20220_edges, pageEnd) == 0x20, "unk20");
static_assert(offsetof(Struct_140e20220_edges, scale) == 0x30, "scale");
static_assert(sizeof(Struct_140e20220_edges) == 0x38, "Struct_140e20220_edges layout");

// Struct_140e20220_edge: one decoded edge; src: SHAPE
struct Struct_140e20220_edge {
    float cx;                           // 00  control point  // src: GUESS (confidence: high)
    float cy;                           // 04
    float ax;                           // 08  anchor (end) point  // src: GUESS (confidence: high)
    float ay;                           // 0C
    bool curve;                         // 10  // src: GUESS (confidence: high)
    std::uint8_t _pad_11[0x7];
};
static_assert(offsetof(Struct_140e20220_edge, curve) == 0x10, "curve");
static_assert(sizeof(Struct_140e20220_edge) == 0x18, "Struct_140e20220_edge layout");

// Struct_140e20220_rect: GRectF; src: SHAPE
struct Struct_140e20220_rect {
    float left;                         // 00
    float top;                          // 04
    float right;                        // 08
    float bottom;                       // 0C
};
static_assert(sizeof(Struct_140e20220_rect) == 0x10, "Struct_140e20220_rect layout");
}

extern "C" void* GFxPathData_EdgesIterator_ctor(void* edges, void* paths);  // 140e24520
extern "C" char GFxPathData_PathsIterator_EdgesIterator_GetEdge(void* edges, void* out, char half);  // 140e27bd0

extern "C" float DAT_1417ed69c;  // 0.05
extern "C" float DAT_141b5be44;  // 2.0
extern "C" float DAT_1417e2820;  // -1.0
extern "C" float DAT_141b5be28;  // 1.0

namespace {
__forceinline float Min(float a, float b) { return a < b ? a : b; }
__forceinline float Max(float a, float b) { return a > b ? a : b; }

// parameter where the quadratic p0,p1,p2 has its extremum, -1 when it has none
__forceinline float ExtremumT(float p0, float p1, float p2) {
    const float denom = p1 * kFloat_2_copy2 - p0 - p2;
    if (denom == 0.0f)
        return kFloat_Neg1;
    return (p1 - p0) / denom;
}

__forceinline float QuadPoint(float p0, float p1, float p2, float t) {
    const float a = (p1 - p0) * t + p0;
    const float b = (p2 - p1) * t + p1;
    return (b - a) * t + a;
}
}

extern "C" void sub_140e20220(Struct_140e20220_shape* shape /* src: GUESS (medium) */, Struct_140e20220_rect* bound /* src: GUESS (high) */) {
    bound->left = 1e10f;
    bound->top = 1e10f;
    bound->right = -1e10f;
    bound->bottom = -1e10f;

    Struct_140e20220_paths paths;
    paths.store = shape->paths;
    paths.shape = shape;
    paths.cur = shape->paths.pageData;
    paths.index = 0;
    const std::uint32_t count = shape->paths.pathCount;
    paths.count = count;
    paths.scale = (shape->flags & 2) ? kFloat_0p05 : 1.0f;

    std::uint8_t* cur = paths.cur;
    std::uint32_t index = 0;
    // the current page start and offset stay in locals: retail does not reread them after the edge iterator is built
    std::uint8_t* pageData = paths.store.pageData;
    std::uint16_t pageOffset = paths.store.pageOffset;
    while (index < count) {
        if (*cur & 7) {
            Struct_140e20220_edges edges;
            GFxPathData_EdgesIterator_ctor(&edges, &paths);
            float left = bound->left;
            float top = bound->top;
            float right = bound->right;
            float bottom = bound->bottom;
            float x = (float)edges.moveX * edges.scale;
            float y = (float)edges.moveY * edges.scale;
            left = Min(left, x);
            right = Max(right, x);
            top = Min(top, y);
            bottom = Max(bottom, y);
            bound->left = left;
            bound->right = right;
            bound->top = top;
            bound->bottom = bottom;

            while (edges.curEdge < edges.numEdges) {
                Struct_140e20220_edge edge;
                GFxPathData_PathsIterator_EdgesIterator_GetEdge(&edges, &edge, 0);
                if (edge.curve) {
                    float t = ExtremumT(x, edge.cx, edge.ax);
                    if (t > 0.0f && t < kFloat_1_copy10) {
                        const float py = QuadPoint(y, edge.cy, edge.ay, t);
                        const float px = QuadPoint(x, edge.cx, edge.ax, t);
                        top = Min(top, py);
                        bottom = Max(bottom, py);
                        left = Min(left, px);
                        right = Max(right, px);
                    }
                    t = ExtremumT(y, edge.cy, edge.ay);
                    if (t > 0.0f && t < kFloat_1_copy10) {
                        const float py = QuadPoint(y, edge.cy, edge.ay, t);
                        const float px = QuadPoint(x, edge.cx, edge.ax, t);
                        top = Min(top, py);
                        bottom = Max(bottom, py);
                        left = Min(left, px);
                        right = Max(right, px);
                    }
                }
                x = edge.ax;
                y = edge.ay;
                left = Min(left, x);
                top = Min(top, y);
                right = Max(right, x);
                bottom = Max(bottom, y);
                bound->left = left;
                bound->top = top;
                bound->right = right;
                bound->bottom = bottom;
            }
            cur = edges.pageEnd ? edges.pageEnd : edges.pathEnd;
        } else {
            if (index >= count)
                return;
            ++cur;
        }

        ++index;
        paths.cur = cur;
        paths.index = index;
        Struct_140e20220_page* page = reinterpret_cast<Struct_140e20220_page*>(pageData - pageOffset);
        if ((std::ptrdiff_t)(cur - reinterpret_cast<std::uint8_t*>(page)) - 0xC >= (std::ptrdiff_t)page->size) {
            Struct_140e20220_page* next = page->next;
            if (next) {
                cur = reinterpret_cast<std::uint8_t*>(next) + 0xC;
                pageData = cur;
                pageOffset = 0xC;
                paths.store.pageData = pageData;
                paths.store.pageOffset = pageOffset;
            } else {
                cur = nullptr;
            }
            paths.cur = cur;
        }
    }
}
