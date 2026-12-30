// name: GFxFontCompactor::LineTo  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.730))
// sub_140e7ec50: Append line vertex to paged shape path
#include <stdint.h>

namespace {
// Struct_140e7ec50_lastPathIdx_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e7ec50_lastPathIdx_el {
    unsigned char contours[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e7ec50_pageBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e7ec50_pageBase_el {
    unsigned char _pad_0[0x4];
    unsigned int pointCount;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e7ec50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7ec50_a1 {
    unsigned char _pad_0[0x30];
    unsigned long long vertIndex;           // 30  src: GUESS (low)
    unsigned long long vertexPageCount;           // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned long long vertexPages;           // 48  src: GUESS (medium)
    unsigned long long contourCount;           // 50  src: GUESS (medium)
    unsigned char _pad_58[0x10];
    unsigned long long contourPages;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7ec50_a1) == 0x70, "Struct_140e7ec50_a1 layout");
}

extern "C" void* GArrayPagedBase_allocatePage_813c0(unsigned long long* self, unsigned long long a2);  // 140e813c0

extern "C" void sub_140e7ec50(Struct_140e7ec50_a1* shape /* src: GUESS (medium) */, int16_t pointX /* src: GUESS (medium) */, int16_t pointY /* src: GUESS (medium) */) {
    uint64_t lastPathIdx = shape->contourCount - 1;
    uint32_t* lastPath = reinterpret_cast<uint32_t*>(
        (uint32_t*)&((Struct_140e7ec50_lastPathIdx_el*)(((uint64_t*)shape->contourPages)[(lastPathIdx >> 6)]))[(lastPathIdx & 0x3F)]);

    if (lastPath[1] != 0) {
        uint64_t lastVertIdx = shape->vertIndex - 1;
        uint32_t lastPacked = ((uint32_t*)(((uint64_t*)shape->vertexPages)[(lastVertIdx >> 6)]))[(lastVertIdx & 0x3F)];
        int16_t lastX = static_cast<int16_t>(lastPacked) >> 1;
        if (pointX == lastX && static_cast<uint16_t>(pointY) == static_cast<uint16_t>(lastPacked >> 16)) {
            return;
        }
    }

    uint64_t vertIdx = shape->vertIndex;
    uint64_t pageIdx = vertIdx >> 6;
    union {
        struct {
            int16_t x;
            int16_t y;
        } s;
        uint32_t u;
    } packed;
    packed.s.x = pointX * 2;
    packed.s.y = pointY;

    if (pageIdx >= shape->vertexPageCount) {
        GArrayPagedBase_allocatePage_813c0(&shape->vertIndex, pageIdx);
        vertIdx = shape->vertIndex;
    }

    ((uint32_t*)(((uint64_t*)shape->vertexPages)[pageIdx]))[(vertIdx & 0x3F)] = packed.u;
    ++shape->vertIndex;

    uint64_t pathIdx = shape->contourCount - 1;
    uint64_t pageBase = ((uint64_t*)shape->contourPages)[(pathIdx >> 6)];
    ++*(uint32_t*)&((Struct_140e7ec50_pageBase_el*)pageBase)[(pathIdx & 0x3F)].pointCount;
}
