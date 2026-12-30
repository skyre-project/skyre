// name: hkGeomConvexHullBuilder::findWeightedNeighbours  // src: HAVOK_SDK (between matched neighbours of the same object 0.722, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkGeomConvexHullBuilder::findWeightedNeighbours(hkGeomConvexHullTolerances const &,hkGeomHull &,hkVector4 const &,unsigned short,hkGeomEdge const *,hkVector4 const *,hkVector4 const *,hkArray<hkGeomConvexHullBuilder::WeightedNeighbour,hkContainerHeapAllocator> &))
// sub_14111c4f0: gathers scored ring edges around a vertex, sorts them, and invokes sub_14111c6b0
#include "types/_hk.h"
#include "types/Struct_14111b210.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14111c4f0_edges_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14111c4f0_edges_el {
    unsigned char vertex[0x2];           // 00  src: GUESS (medium)
    unsigned short next;               // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_14111c4f0_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14111c4f0_a1_el {
    unsigned char position[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14111c4f0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14111c4f0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14111c4f0_data_el) == 0x10, "Struct_14111c4f0_data_el layout");
}

namespace {
// Struct_14111c4f0_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14111c4f0_a5 {
    unsigned char _pad_0[0x2];
    unsigned short nextEdge;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_14111c4f0_a5) == 0x4, "Struct_14111c4f0_a5 layout");
}

namespace {
// Struct_14111c4f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14111c4f0_a2 {
    long long verts;                    // 00  src: GUESS (low)
    long long edges;                    // 08  src: GUESS (low)
    int vertexCount;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14111c4f0_a2) == 0x18, "Struct_14111c4f0_a2 layout");
}

struct ArrData {
    Struct_14111c4f0_data_el* data;
    int size;
    int capAndFlags;
};

namespace {
struct EdgeEntry {
    uint16_t* edge;
    float score;
    uint32_t pad;
};
}  // namespace

extern "C" float ComputePseudoAngleAroundNormal(void* a1, void* a2, void* a3, long long a4, long long a5);  // 141118ea0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void WeightedNeighbourLess(void* a1, void* a2, void* a3);  // 14111f750
extern "C" void hkAlgorithm_quickSortRecursive_WeightedNeighbour(void* data, int lo, int hi, void (*cmp)(void*, void*, void*));  // 14111f970
extern "C" void hkGeomConvexHullBuilder_removeCoPlanarNeighbours(void* tolerances, long long* hull, long long tangentPlaneEquation, long long startPoint, long long tangentStart, long long tangentEnd, ArrData* neighboursOut);  // 14111c6b0

extern "C" float DAT_141b5be68;
extern "C" void** DAT_1420bce08;

extern "C" void sub_14111c4f0(
    Struct_14111b210* tolerances /* src: GUESS (medium) */,
    Struct_14111c4f0_a2* hullCtx /* src: GUESS (medium) */,
    clib::hkVector4f* tangentPlane /* src: GUESS (medium) */,
    uint16_t pivotVert /* src: GUESS (medium) */,
    Struct_14111c4f0_a5* edgeRec /* src: GUESS (medium) */,
    clib::hkVector4f* tangentStart /* src: GUESS (medium) */,
    clib::hkVector4f* tangentEnd /* src: GUESS (medium) */,
    ArrData* neighboursOut /* src: GUESS (medium) */) {
    if (hullCtx->vertexCount == 1)
        return;

    long long verts = hullCtx->verts;
    long long edges = hullCtx->edges;
    uint16_t* startEdge = (uint16_t*)&((Struct_14111c4f0_edges_el*)edges)[edgeRec->nextEdge];
    uint16_t* curEdge = startEdge;
    float defaultScore = kFloat_4;

    do {
        float score;
        if (curEdge[0] == pivotVert) {
            score = defaultScore;
        } else {
            score = ComputePseudoAngleAroundNormal(tolerances, (void*)&((Struct_14111c4f0_a1_el*)verts)[curEdge[0]], tangentPlane, (long long)tangentStart, (long long)tangentEnd);
        }

        int64_t idx = neighboursOut->size;
        int cap = neighboursOut->capAndFlags & 0x3FFFFFFF;
        int req = (int)idx + 1;
        if (cap < req) {
            int doubleCap = cap * 2;
            if (req < doubleCap)
                req = doubleCap;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, neighboursOut, req, 16);
        }
        ++neighboursOut->size;
        EdgeEntry* entry = (EdgeEntry*)(neighboursOut->data)[idx].unk00;
        entry->edge = curEdge;
        entry->score = score;

        uint16_t twinIdx = curEdge[2];
        uint16_t nextIdx = *(uint16_t*)&((Struct_14111c4f0_edges_el*)edges)[twinIdx].next;
        curEdge = (uint16_t*)&((Struct_14111c4f0_edges_el*)edges)[nextIdx];
    } while (curEdge != startEdge);

    int count = neighboursOut->size;
    if (count > 1) {
        hkAlgorithm_quickSortRecursive_WeightedNeighbour(neighboursOut->data, 0, count - 1, WeightedNeighbourLess);
    }

    hkGeomConvexHullBuilder_removeCoPlanarNeighbours(tolerances, (long long*)hullCtx, (long long)tangentPlane, (long long)edgeRec, (long long)tangentStart, (long long)tangentEnd, neighboursOut);
}
