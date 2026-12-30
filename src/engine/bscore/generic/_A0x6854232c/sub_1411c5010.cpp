// name: `anonymous namespace'::SortIntersectingEdgesFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSPathing::EdgeFoundVisitor; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_1411c5010: consider candidate (a2, triangle a3, side a4): get its closest point to the position at a1->0x30; if it
// lies inside the horizontal radius^2 (+0x38) and the z-window (-(+0x3c), +0x40) insert the squared distance into the
// sorted float array at a1+0x10 (scrap array with header at a1+8: data +0x10, cap +0x18, size +0x20), and the matching
// 0x28-byte record into the parallel scrap array whose header is at *(a1+0x28). Always returns 1.
#include "types/BSNavmesh.h"
#include "types/_A0x6854232c__SortIntersectingEdgesFunctor.h"
#include "types/CombatNavmeshSearchT.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411c5010_unk08_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411c5010_unk08_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1411c5010_recHdr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c5010_recHdr_2 {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c5010_recHdr_2) == 0x1C, "Struct_1411c5010_recHdr_2 layout");
}

namespace {
// Struct_1411c5010_recHdr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c5010_recHdr {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411c5010_recHdr) == 0x18, "Struct_1411c5010_recHdr layout");
}

namespace {
// Struct_1411c5010_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c5010_rec {
    unsigned char _pad_0[0x8];
    unsigned short triangle;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    int side;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    float x;                        // 18  src: GUESS (medium)
    float y;                        // 1C  src: GUESS (medium)
    float z;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c5010_rec) == 0x24, "Struct_1411c5010_rec layout");
}
extern "C" char DAT_1417efb40[];

extern "C" void BSNavmeshMath_ProjectPointOntoSegment_f8f00(void* a1, void* a2, void* a3, void* a4);  // 1411f8f00
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" int sub_1411c5010(_A0x6854232c__SortIntersectingEdgesFunctor* self /* src: GUESS (medium) */, BSNavmesh* candidate /* src: GUESS (medium) */, unsigned short triangle /* src: GUESS (medium) */, int side /* src: GUESS (medium) */) {
    alignas(16) float segA[4];  // src: GUESS (low)
    alignas(16) float segB[4];  // src: GUESS (low)
    alignas(16) float closest[4];  // src: GUESS (medium)
    segA[0] = 0;
    segA[1] = 0;
    segA[2] = 0;
    segB[0] = 0;
    segB[1] = 0;
    segB[2] = 0;
    if (!candidate->GetEdgeVertices(triangle, side, segA, segB))
        return 1;
    closest[0] = 0;
    closest[1] = 0;
    closest[2] = 0;
    BSNavmeshMath_ProjectPointOntoSegment_f8f00(self->origin, segA, segB, closest);
    float* origin = (float*)self->origin;  // src: GUESS (medium)
    float dz = closest[2] - origin[2];  // src: GUESS (medium)
    float dy = closest[1] - origin[1];  // src: GUESS (medium)
    float dx = closest[0] - origin[0];  // src: GUESS (medium)
    float distSq = dy * dy + dx * dx;  // src: GUESS (high)
    if (distSq > self->maxDistanceSq)
        return 1;
    if (!(dz > -self->maxDepthBelow))
        return 1;
    if (!(dz < self->maxHeightAbove))
        return 1;

    unsigned index = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned count = self->edgeDistanceCount;  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)
    bool direct = false;  // src: GUESS (medium)
    if (count == 0) {
        index = 0;
        direct = true;
    } else {
        int hi = (int)count - 1;  // src: GUESS (medium)
        if (hi >= 0) {
            while (index == 0xFFFFFFFFu) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                float key = ((float*)self->edgeDistances)[mid];  // src: GUESS (medium)
                if (distSq > key) {
                    lo = mid + 1;
                } else if (key <= distSq) {
                    index = mid;
                } else {
                    hi = mid - 1;
                }
                if (lo > hi)
                    break;
            }
            if (index != 0xFFFFFFFFu)
                direct = true;
        }
        if (!direct) {
            index = lo;
            if (lo != -1)
                direct = true;
        }
    }
    float cx, cy, cz;  // src: GUESS (low)
    if (direct) {
        void* allocArgs[2];  // src: GUESS (low)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocArgs[1] = &self->edgeDistancesAllocator;
        if (BSTArrayBase_InsertUninitialized(&self->edgeDistanceCount, allocArgs, self->edgeDistances, self->unk18, index, 4))
            ((float*)self->edgeDistances)[index] = distSq;
        cx = closest[0];
        cy = closest[1];
        cz = closest[2];
        Struct_1411c5010_recHdr* recHdr = (Struct_1411c5010_recHdr*)self->sortedEdges;  // src: GUESS (medium)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocArgs[1] = recHdr;
        if (!BSTArrayBase_InsertUninitialized(&((Struct_1411c5010_recHdr_2*)recHdr)->count, allocArgs, recHdr->entries, recHdr->capacity, index, 0x28))
            return 1;
        Struct_1411c5010_rec* rec = (Struct_1411c5010_rec*)&((Struct_1411c5010_unk08_el*)recHdr->entries)[index];  // src: GUESS (medium)
        *(void**)rec = candidate;
        rec->triangle = triangle;
        rec->side = side;
        rec->z = cz;
        rec->y = cy;
        rec->x = cx;
        return 1;
    }
    void* allocArgs[2];  // src: GUESS (low)
    allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocArgs[1] = &self->edgeDistancesAllocator;
    unsigned newIndex = BSTArrayBase_AddUninitialized(&self->edgeDistanceCount, allocArgs, self->unk18, 4);  // src: GUESS (medium)
    if (newIndex != 0xFFFFFFFFu)
        ((float*)self->edgeDistances)[newIndex] = distSq;
    cx = closest[0];
    cy = closest[1];
    cz = closest[2];
    Struct_1411c5010_recHdr* recHdr = (Struct_1411c5010_recHdr*)self->sortedEdges;  // src: GUESS (medium)
    allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocArgs[1] = recHdr;
    unsigned recIndex = BSTArrayBase_AddUninitialized(&((Struct_1411c5010_recHdr_2*)recHdr)->count, allocArgs, recHdr->capacity, 0x28);  // src: GUESS (medium)
    if (recIndex != 0xFFFFFFFFu) {
        Struct_1411c5010_rec* rec = (Struct_1411c5010_rec*)&((Struct_1411c5010_unk08_el*)recHdr->entries)[recIndex];  // src: GUESS (medium)
        *(void**)rec = candidate;
        rec->triangle = triangle;
        rec->side = side;
        rec->z = cz;
        rec->y = cy;
        rec->x = cx;
    }
    return 1;
}
