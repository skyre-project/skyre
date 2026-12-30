// GTessellator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GTessellator.h
#include "types/GTessellator.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140e8ea00_self: a record only this function uses, as far as it is known; src: SHAPE (used as GTessellator by the code it comes from or goes to, field names from there)
struct Struct_140e8ea00_self {
    unsigned char _pad_0[0x1E0];
    unsigned char EventVertices[0xF8];         // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GTessellator)
    unsigned char Triangles[0x8];          // 2D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e8ea00_self) == 0x2E0, "Struct_140e8ea00_self layout");
}
extern "C" void* GArrayPagedBase_allocatePage_8f220(void* arr, unsigned long long page);
// 140e8f220
namespace {

struct Point2D {
    float x;
    float y;
};

struct TriIdx {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};

struct PagedPoints {
    uint64_t count;
    uint64_t pagesCap;
    uint64_t unk10;
    Point2D** pages;
};

struct PagedTris {
    uint64_t count;
    uint64_t pagesCap;
    uint64_t unk10;
    TriIdx** pages;
};

__forceinline const Point2D& GetPoint(const PagedPoints* arr, uint64_t idx) {
    return arr->pages[idx >> 10][idx & 0x3FF];
}

}

// sub_140e8ea00  name: GTessellator::TryAddTriangle  // src: GUESS (confidence: medium) (computes 2D cross product of points, appends non-degenerate CW triangle to paged array at self+0x2D8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8ea00: checks 2D triangle winding and appends non-degenerate CW triangle to paged array
bool GTessellator::TryAddTriangle(uint32_t vertexA /* src: GUESS (medium) */, uint32_t vertexB /* src: GUESS (medium) */, uint32_t vertexC /* src: GUESS (medium) */) {
    SKD_FN(140e8ea00);
    Struct_140e8ea00_self* self = (Struct_140e8ea00_self*)this;
    TriIdx tri;
    tri.a = vertexA & 0xBFFFFFFFu;
    tri.b = vertexB & 0xBFFFFFFFu;
    tri.c = vertexC & 0xBFFFFFFFu;

    const PagedPoints* pts = reinterpret_cast<const PagedPoints*>((char*)&self->EventVertices);
    const Point2D& pointA = GetPoint(pts, vertexA & 0xBFFFFFFFu);
    const Point2D& pointB = GetPoint(pts, vertexB & 0xBFFFFFFFu);
    const Point2D& pointC = GetPoint(pts, vertexC & 0xBFFFFFFFu);

    float cross = (pointB.y - pointA.y) * (pointC.x - pointB.x) - (pointC.y - pointB.y) * (pointB.x - pointA.x);
    if (cross != 0.0f) {
        if (cross > 0.0f) {
            return false;
        }
        PagedTris* tris = reinterpret_cast<PagedTris*>((char*)&self->Triangles);
        uint64_t page = tris->count >> 10;
        if (page >= tris->pagesCap) {
            GArrayPagedBase_allocatePage_8f220(tris, page);
        }
        tris->pages[page][tris->count & 0x3FF] = tri;
        ++tris->count;
    }
    return true;
}
