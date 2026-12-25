// ScrapHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScrapHeap.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ScrapHeap.cpp.
#include "types/Struct_140cdf4e0.h"
#include "types/ScrapHeap.h"
#include "gh.h"
#include <math.h>

namespace {
// Struct_140cdff40_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 8 accesses, class not known)
struct Struct_140cdff40_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long left;            // 10  // src: FO4_PDB (confidence: medium) (ScrapHeap::FreeBlock::pLeft)
    unsigned long long right;           // 18  // src: FO4_PDB (confidence: medium) (ScrapHeap::FreeBlock::pRight)
};
}

namespace {
// Struct_140cdff40_found: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_140cdff40_found {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_140cdff40_found_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cdff40_found_b {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
}

namespace {
// Struct_140cdff40_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cdff40_this_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140cdff40_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cdff40_unk10 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
}

namespace {
// Struct_140cdff40_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdff40_unk08 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140cdff40_unk08) == 0x18, "Struct_140cdff40_unk08 layout");
}

namespace {
// Struct_140cdff40_lst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdff40_lst {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140cdff40_lst) == 0x10, "Struct_140cdff40_lst layout");
}
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* addr, unsigned long long size, unsigned long type);
extern "C" void ScrapHeap_RemoveFreeBlock(void* self, long long* block);  // 140ce0040
typedef unsigned long long u64;
extern "C" void sub_140ce0230(void*, void*, void*);
extern "C" void sub_140fdf4e0(ScrapHeap*, uint, longlong, uint*, longlong, uint, uint, float*, uint*, uint*);

// sub_140cdfe20  name: ScrapHeap::Clean  // src: FO4_PDB (ScrapHeap::Clean, exact hash of the masked bytes, unique on both sides)
// sub_140cdfe20 -- release the tail/committed-page slack of a heap region (VirtualFree MEM_DECOMMIT
// of the pages above the last live block), after trimming the free-list block that spans it.
void ScrapHeap::Clean() {
    SKD_FN(140cdfe20);
    if (this->keepPagesRequest != 0) return;
    Struct_140cdf4e0* lastBlock = (Struct_140cdf4e0*)this->lastBlock;
    if ((long long)lastBlock->unk00 < 0) return;
    // round block address up to the next 64K boundary
    unsigned long long alignedEnd = ((unsigned long long)lastBlock + 0xffff) & 0xffffffffffff0000ull;  // src: GUESS (medium)
    if (alignedEnd >= (unsigned long long)this->commitEnd) return;
    if (alignedEnd - (unsigned long long)this->baseAddress <= this->minCommit) return;
    unsigned long long slack = alignedEnd - (unsigned long long)lastBlock;  // src: GUESS (medium)
    if (slack == 0) {
        *(long long**)&this->lastBlock = (long long*)lastBlock->prev;
        ScrapHeap_RemoveFreeBlock(this, (long long*)lastBlock);
    } else {
        if (slack < 0x20) return;
        ScrapHeap_RemoveFreeBlock(this, (long long*)lastBlock);
        lastBlock->unk00 = slack - 0x10;
        this->InsertFreeBlock((unsigned long long*)lastBlock);
    }
    VirtualFree((void*)alignedEnd, (unsigned long long)this->commitEnd - alignedEnd, 0x4000);
    *(unsigned long long*)&this->commitEnd = alignedEnd;
}

// sub_140cdff40  name: ScrapHeap::InsertFreeBlock  // src: FO4_PDB (ScrapHeap::InsertFreeBlock, name bridge: our GUESS name, sim 0.95, call graph consistent)
// sub_140cdff40 -- size-class bucket insert: node size (low bits of *node, 8-byte granules) selects one of 6 circular
// doubly-linked free lists in the allocator; larger sizes go through the ordered tree (sub_140ce0230).
void ScrapHeap::InsertFreeBlock(unsigned long long* node /* src: GUESS (medium) (freed block being inserted) */) {
    SKD_FN(140cdff40);
    unsigned sizeClass = (unsigned)((*node + 7) >> 3) - 1;  // src: GUESS (medium) (8-byte granule index, minus 1)
    if (5 < sizeClass) {
        u64* found = 0;  // src: GUESS (medium) (tree insertion result slot)
        sub_140ce0230(&this->freeList, node, &found);
        if (found == node) {
            ((Struct_140cdff40_a1*)node)->right = (u64)node;
            *node = *node | 0x4000000000000000ULL;
            ((Struct_140cdff40_a1*)node)->left = (u64)node;
            this->totalFreeBlocks = this->totalFreeBlocks + 1;
            return;
        }
        ((Struct_140cdff40_a1*)node)->right = (u64)found;
        ((Struct_140cdff40_a1*)node)->left = ((Struct_140cdff40_found*)found)->unk10;
        *(u64**)&((Struct_140cdff40_found_b*)((Struct_140cdff40_found*)found)->unk10)->unk18 = node;
        ((Struct_140cdff40_found*)found)->unk10 = (u64)node;
        this->totalFreeBlocks = this->totalFreeBlocks + 1;
        return;
    }
    // lst addresses the slot before smallBlocks[sizeClass]; lst + 8 is the list sentinel.
    Struct_140cdff40_lst* lst = (Struct_140cdff40_lst*)&((Struct_140cdff40_this_el*)this)[(u64)sizeClass];  // src: GUESS (medium) (bucket slot address)
    u64 h = (u64)this->smallBlocks[sizeClass];  // src: GUESS (medium) (bucket list head)
    if (h != 0) {
        ((Struct_140cdff40_a1*)node)->right = h;
        ((Struct_140cdff40_a1*)node)->left = ((Struct_140cdff40_unk08*)lst->unk08)->unk10;
        *(u64**)&((Struct_140cdff40_unk10*)(((Struct_140cdff40_unk08*)lst->unk08)->unk10))->unk18 = node;
        *(u64**)&((Struct_140cdff40_unk08*)lst->unk08)->unk10 = node;
        lst->unk08 = node;
        this->freeSmallBlocks = this->freeSmallBlocks + 1;
        this->totalFreeBlocks = this->totalFreeBlocks + 1;
        return;
    }
    ((Struct_140cdff40_a1*)node)->right = (u64)node;
    ((Struct_140cdff40_a1*)node)->left = (u64)node;
    lst->unk08 = node;
    this->freeSmallBlocks = this->freeSmallBlocks + 1;
    this->totalFreeBlocks = this->totalFreeBlocks + 1;
}

namespace {
struct IntPoint {
    int x, y;
};

// One corner of the hull. The corners form a ring: next is the index of the following corner.
struct HullCorner {
    unsigned point;  // index into the points
    unsigned next;
};

// The line a*x + b*y = c.
struct Line {
    float a, b, c;
};

__forceinline Line LineBetween(const IntPoint& from, const IntPoint& to, const IntPoint& through /* one of the two */) {
    Line line;
    line.a = (float)from.y - (float)to.y;
    line.b = (float)to.x - (float)from.x;
    line.c = (float)through.x * line.a + line.b * (float)through.y;
    return line;
}

// Signed distance from the line, times the line's length; positive on the outer side.
__forceinline float SideOf(const Line& line, const IntPoint& point) {
    return ((float)point.y * line.b + (float)point.x * line.a) - line.c;
}
}

// sub_140fdf4e0  name: `anonymous namespace'::QuickHull2D  // src: FO4_PDB (?QuickHull2D@?A0x80a67fc5@@YAXPEAVScrapHeap@@IPEBV?$BSTPoint2@HV?$BSTPointDefaultOps@H@@@@AEAIPEAUQuickHullList@1@IIAEBV?$BSTPoint3@MV?$BSTPointDefaultOps@M@@@@2PEAI@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 12.0)
// One quickhull step for the hull edge edgeStart -> edgeEnd and the points outside it: the farthest point becomes a corner
// between the two, and the points outside the two new edges are handled the same way.
void ScrapHeap::sub_140fdf4e0(unsigned int param_2, long long points /* src: GUESS (low) */, unsigned int* hullCount /* src: GUESS (medium) */, long long hullLinks /* src: GUESS (medium) */, unsigned int edgeStart /* src: GUESS (low) */, unsigned int edgeEnd /* src: GUESS (low) */, float* line /* src: GUESS (medium) */, unsigned int* pointCount /* src: GUESS (medium) */, unsigned int* pointIdx /* src: GUESS (medium) */) {
    SKD_FN(140fdf4e0);
    const IntPoint* allPoints = (const IntPoint*)points;
    HullCorner* corners = (HullCorner*)hullLinks;  // src: GUESS (high)
    const Line& edge = *(const Line*)line;

    unsigned farthest = 0;  // src: GUESS (high)
    if (*pointCount != 0) {
        float farthestDistance = fabsf(SideOf(edge, allPoints[pointIdx[0]]));  // src: GUESS (high)
        for (unsigned i = 1; i < *pointCount; ++i) {
            const float distance = fabsf(SideOf(edge, allPoints[pointIdx[i]]));
            if (distance > farthestDistance) {
                farthestDistance = distance;
                farthest = i;
            }
        }
    }

    const unsigned corner = (*hullCount)++;  // src: GUESS (high)
    corners[corner].point = pointIdx[farthest];
    corners[corner].next = edgeEnd;
    corners[edgeStart].next = corner;
    if (*pointCount <= 1)
        return;

    const IntPoint& start = allPoints[corners[edgeStart].point];
    const IntPoint& middle = allPoints[pointIdx[farthest]];
    const IntPoint& end = allPoints[corners[edgeEnd].point];
    Line firstEdge = LineBetween(start, middle, start);  // src: GUESS (high)
    Line secondEdge = LineBetween(middle, end, end);  // src: GUESS (high)
    unsigned* outsideFirst = (unsigned*)this->Allocate(*pointCount * sizeof(unsigned), 8);  // src: GUESS (high)
    unsigned* outsideSecond = (unsigned*)this->Allocate(*pointCount * sizeof(unsigned), 8);  // src: GUESS (high)
    unsigned firstCount = 0;  // src: GUESS (high)
    unsigned secondCount = 0;  // src: GUESS (high)
    for (unsigned i = 0; i < *pointCount; ++i) {
        if (i == farthest)
            continue;
        const unsigned point = pointIdx[i];
        if (SideOf(firstEdge, allPoints[point]) > 0.0f)
            outsideFirst[firstCount++] = point;
        else if (SideOf(secondEdge, allPoints[point]) > 0.0f)
            outsideSecond[secondCount++] = point;
    }
    if (firstCount)
        ::sub_140fdf4e0(this, param_2, points, hullCount, hullLinks, edgeStart, corner, &firstEdge.a, &firstCount, outsideFirst);
    if (secondCount)
        ::sub_140fdf4e0(this, param_2, points, hullCount, hullLinks, corner, edgeEnd, &secondEdge.a, &secondCount, outsideSecond);
    this->Deallocate((unsigned long long)outsideFirst);
    this->Deallocate((unsigned long long)outsideSecond);
}
