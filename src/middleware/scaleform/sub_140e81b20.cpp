// name: GFxFontCompactor::NormalizeLastContour  // src: GUESS (confidence: medium) (closes the last contour, turns it to begin at a fixed point and drops empty ones)
// sub_140e81b20: closes and rotates a path contour in paged vertex/path arrays
#include <stdint.h>
#include <stddef.h>

extern "C" void* GArrayPagedBase_allocatePage_813c0(unsigned long long* self, unsigned long long a2);  // 140e813c0

namespace {

struct Vertex {
    int16_t x;
    int16_t y;
};

struct Path {
    uint32_t start;
    uint32_t count;
};

template <typename T>
struct PagedArray {
    uint64_t size;
    uint64_t numPages;
    uint64_t maxPages;
    T** pages;

    __forceinline T& At(uint64_t idx) {
        return pages[idx >> 6][idx & 0x3F];
    }

    __forceinline void PushBack(const T& v) {
        uint64_t page = size >> 6;
        if (page >= numPages) {
            GArrayPagedBase_allocatePage_813c0(&size, page);
        }
        pages[page][size & 0x3F] = v;
        ++size;
    }

    __forceinline void CutAt(uint64_t newSize) {
        if (newSize < size) {
            size = newSize;
        }
    }

    __forceinline void PopBack() {
        if (size) {
            --size;
        }
    }
};

struct ShapeData {
    char pad0[0x30];
    PagedArray<Vertex> vertices;
    PagedArray<Path> paths;
    PagedArray<Vertex> tempVertices;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e81b20(ShapeData* self) {
    Path* lastPath = &self->paths.At(self->paths.size - 1);
    Vertex lastVer = self->vertices.At(self->vertices.size - 1);

    if ((lastVer.x & 1) == 0) {
        Vertex firstVer = self->vertices.At(lastPath->start);
        if (firstVer.x == lastVer.x && firstVer.y == lastVer.y) {
            --lastPath->count;
            self->vertices.PopBack();
        }
    }

    uint32_t count = lastPath->count;
    uint32_t start = lastPath->start;
    if (count < 3) {
        self->vertices.CutAt(start);
        self->paths.PopBack();
        return;
    }

    Vertex firstVertex = self->vertices.At(start);
    int minX = firstVertex.x >> 1;
    int minY = firstVertex.y;
    uint32_t minIdx = 0;

    uint32_t i = 1;
    uint32_t idx = start + 1;
    if (count > 1) {
        do {
            Vertex v = self->vertices.At(idx);
            if ((v.x & 1) != 0) {
                ++i;
                ++idx;
            } else {
                if (v.y < minY) {
                    minY = v.y;
                    minIdx = i;
                } else if (v.y == minY) {
                    if ((v.x >> 1) < minX) {
                        minX = v.x;
                        minIdx = i;
                    }
                }
            }
            ++i;
            ++idx;
        } while (i < count);
    }

    if (minIdx == 0) {
        return;
    }

    self->tempVertices.size = 0;
    Vertex firstRot = self->vertices.At(lastPath->start + minIdx);
    firstRot.x &= ~1;
    self->tempVertices.PushBack(firstRot);

    uint32_t step = 1;
    if (lastPath->count > 1) {
        do {
            ++minIdx;
            Vertex v = self->vertices.At(lastPath->start + (minIdx % lastPath->count));
            if ((v.x & 1) != 0) {
                ++minIdx;
                ++step;
                Vertex secondVertex = self->vertices.At(lastPath->start + (minIdx % lastPath->count));
                self->tempVertices.PushBack(v);
                self->tempVertices.PushBack(secondVertex);
            } else {
                Vertex& prev = self->tempVertices.At(self->tempVertices.size - 1);
                if (((v.x ^ prev.x) & 0xFFFE) != 0 || v.y != prev.y) {
                    self->tempVertices.PushBack(v);
                }
            }
            ++step;
        } while (step < lastPath->count);
    }

    self->vertices.CutAt(lastPath->start);
    if (self->tempVertices.size != 0) {
        uint32_t k = 0;
        do {
            Vertex& tv = self->tempVertices.At(k);
            self->vertices.PushBack(tv);
            ++k;
        } while (k < self->tempVertices.size);
    }
    lastPath->count = (uint32_t)self->tempVertices.size;
}
