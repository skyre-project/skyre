// GCompoundShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GCompoundShape.h
#include "types/GCompoundShape__SPath.h"
#include "types/GCompoundShape.h"
#include <stdint.h>
extern "C" unsigned long long GArrayPagedBase_allocatePage_2bf20(void* a1, unsigned long long idx);
// 140e2bf20
namespace {
struct Point2f {
    float x;
    float y;
};

struct PagedPointArray {
    uint64_t size;
    uint64_t numPages;
    uint64_t pad10;
    Point2f** pages;
};

struct Cursor {
    char* owner;
    uint32_t count;
    uint32_t index;
};
}

// sub_140e62c80  name: GCompoundShape::ClosePath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.616, 1 matched callees agree; declared void GCompoundShape::ClosePath(void))
// sub_140e62c80: copies a 2-float point from the active cursor's paged array into this object's paged array
void GCompoundShape::ClosePath() {
    SKD_FN(140e62c80);
    GCompoundShape__SPath* cur = this->CurrPath;
    if (cur && cur->NumVertices > 1u) {
        uint64_t srcIdx = cur->StartVertex;
        Point2f** srcPages = (Point2f**)cur->Shape->Vertices_Pages;
        Point2f* srcPt = &srcPages[srcIdx >> 8][(uint8_t)srcIdx];
        float x = srcPt->x;
        float y = srcPt->y;

        PagedPointArray* dst = (PagedPointArray*)&this->Vertices;
        uint64_t dstSize = dst->size;
        uint64_t pageIdx = dstSize >> 8;
        if (pageIdx >= dst->numPages) {
            GArrayPagedBase_allocatePage_2bf20(dst, pageIdx);
            dstSize = dst->size;
        }
        Point2f* dstPt = &dst->pages[pageIdx][(uint8_t)dstSize];
        dstPt->x = x;
        dstPt->y = y;
        ++dst->size;
        ++((Cursor*)this->CurrPath)->count;
    }
}
