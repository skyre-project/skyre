// ShapePacker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShapePacker.h
#include "types/ShapePacker.h"
#include <stdint.h>
extern "C" void* GArrayPagedBase_allocatePage_813c0(unsigned long long* self, unsigned long long a2);
// 140e813c0
namespace {

struct Vertex {
    int16_t x;
    int16_t y;
};

struct PathEntry {
    uint32_t start;
    uint32_t count;
};

template <typename T>
struct PagedArray {
    unsigned long long size;
    unsigned long long numPages;
    unsigned long long maxPages;
    T** pages;

    __forceinline void PushBack(const T& val) {
        unsigned long long page = size >> 6;
        if (page >= numPages) {
            GArrayPagedBase_allocatePage_813c0(&size, page);
        }
        pages[page][size & 0x3F] = val;
        ++size;
    }

    __forceinline T& Back() {
        unsigned long long idx = size - 1;
        return pages[idx >> 6][idx & 0x3F];
    }
};

struct ShapePacker_140e7efa0 {
    char pad00[0x30];
    PagedArray<Vertex> vertices;
    PagedArray<PathEntry> paths;
};

}

// sub_140e7efa0  name: ShapePacker::AddQuadraticSegment  // src: GUESS (confidence: medium) (Pushes control and end points with low-bit flags; otherwise merges near-collinear points into the cu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e7efa0: appends a line or quadratic curve segment to a paged vertex/path container
void ShapePacker::AddQuadraticSegment(int16_t controlX /* src: GUESS (medium) */, int16_t controlY /* src: GUESS (medium) */, int16_t anchorX /* src: GUESS (medium) */, int16_t anchorY /* src: GUESS (medium) */) {
    SKD_FN(140e7efa0);
    ShapePacker_140e7efa0* self = (ShapePacker_140e7efa0*)this;
    if (self->paths.Back().count != 0) {
        Vertex last = self->vertices.Back();
        int crossA = (int(anchorY) - int(last.y)) * (int(controlX) - int(anchorX));
        int crossB = (int(anchorX) - (int(last.x) >> 1)) * (int(controlY) - int(anchorY));
        int diff = (crossA - crossB >= 0) ? (crossA - crossB) : (crossB - crossA);
        if (diff <= 5) {
            if (anchorX != int16_t(last.x >> 1) || anchorY != last.y) {
                Vertex v;
                v.x = int16_t(anchorX * 2);
                v.y = anchorY;
                self->vertices.PushBack(v);
                ++self->paths.Back().count;
            }
            return;
        }
    }

    Vertex vertex;
    vertex.x = int16_t((controlX * 2) | 1);
    vertex.y = controlY;
    self->vertices.PushBack(vertex);

    Vertex anchorVertex;
    anchorVertex.x = int16_t((anchorX * 2) | 1);
    anchorVertex.y = anchorY;
    self->vertices.PushBack(anchorVertex);

    self->paths.Back().count += 2;
}
