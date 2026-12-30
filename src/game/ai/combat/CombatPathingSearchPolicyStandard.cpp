// CombatPathingSearchPolicyStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingSearchPolicyStandard.h
#include "types/CombatPathingSearchPolicyStandard.h"
#include "types/BSNavmesh.h"
#include <intrin.h>
#include <windows.h>
#include "types/CombatNavmeshSearchParams.h"
#include "types/Struct_1404e9880.h"
#include "mem_tag_scope_field64.h"
#include <xmmintrin.h>
#include <string.h>
#include "global_names.h"  // global names
#include "types/CombatNavmeshSearchState.h"
#include "types/BSPathingRequest.h"
#include "types/CombatNavmeshSearchT.h"
#include <stdint.h>

namespace {
// Struct_1408e3ed0_flagTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e3ed0_flagTable_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_1408e3ed0_flagTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e3ed0_flagTable_el {
    unsigned char _pad_0[0xC];
    int triangleFlags;  // 0C  src: GUESS (medium)
};
}
namespace {
// Struct_1408e3ed0_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e3ed0_unk40_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1408e3ed0_unk40_el) == 0xC, "Struct_1408e3ed0_unk40_el layout");
}
namespace {
// Struct_1408e3ed0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3ed0_entry {
    int edgeType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1408e3ed0_entry) == 0x8, "Struct_1408e3ed0_entry layout");
}
// Opaque_1408e3ed0_ctxFilter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e3ed0_ctxFilter;
namespace {
// Struct_1408e3ed0_ctxEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3ed0_ctxEntry {
    unsigned char _pad_0[0xC];
    unsigned int triangleFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e3ed0_ctxEntry) == 0x10, "Struct_1408e3ed0_ctxEntry layout");
}
namespace {
// Struct_1408e3ed0_queryFlags_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of CombatPathingSearchPolicyStandard::unk00; class not known)
struct Struct_1408e3ed0_queryFlags_unk00 {
    unsigned char _pad_0[0xC8];
    unsigned char doorParameters[0x8];  // C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408e3ed0_queryFlags_unk00) == 0xD0, "Struct_1408e3ed0_queryFlags_unk00 layout");
}
namespace {
// Struct_1408e3ed0_searchCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3ed0_searchCtx {
    void* navMesh;                      // 00  // src: FO4_PDB (confidence: medium) (BSFastNavmeshTriHandle::pNavMesh)
    unsigned short triangle;            // 08  // src: FO4_PDB (confidence: medium) (BSFastNavmeshTriHandle::usTriangle)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1408e3ed0_searchCtx) == 0x10, "Struct_1408e3ed0_searchCtx layout");
}
namespace {
// Struct_1408e3ed0_nodeRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e3ed0_nodeRef {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short tableIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    int queryKind;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408e3ed0_nodeRef) == 0x18, "Struct_1408e3ed0_nodeRef layout");
}
namespace {
// Struct_1408e3ed0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e3ed0_owner {
    unsigned char _pad_0[0x28];
    long long flagTable;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x10];
    Struct_1408e3ed0_unk40_el* extraEdgeInfos;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1408e3ed0_owner) == 0x58, "Struct_1408e3ed0_owner layout");
}
extern "C" char BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle(BSNavmesh* obj, unsigned int idx, void* p, float* out);
namespace {
// Struct_1408e3fc0_segStart: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3fc0_segStart {
    unsigned char _pad_0[0x10];
    float locationX;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e3fc0_segStart) == 0x14, "Struct_1408e3fc0_segStart layout");
}
namespace {
// Struct_1408e3fc0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e3fc0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x1C];
};
static_assert(sizeof(Struct_1408e3fc0_unk00_el) == 0x24, "Struct_1408e3fc0_unk00_el layout");
}
namespace {
struct Struct_1408e3fc0_list;
}
namespace {
// Struct_1408e3fc0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3fc0_owner {
    unsigned char _pad_0[0x98];
    Struct_1408e3fc0_list* list;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1408e3fc0_owner) == 0xA0, "Struct_1408e3fc0_owner layout");
}
namespace {
// Struct_1408e3fc0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3fc0_e {
    float centerX;                        // 00  src: GUESS (medium)
    float centerY;                        // 04  src: GUESS (medium)
    float centerZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    float radius;                        // 18  src: GUESS (medium)
    float strength;                        // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408e3fc0_e) == 0x20, "Struct_1408e3fc0_e layout");
}
namespace {
// Struct_1408e3fc0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e3fc0_list {
    Struct_1408e3fc0_unk00_el* obstacles;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int obstacleCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408e3fc0_list) == 0x18, "Struct_1408e3fc0_list layout");
}
extern "C" float MakeSegment_PointAndDelta(void*, void*, void*);
extern "C" bool CombatMathUtilities_CalculateIntersection(void*, void*, void*, void*);
extern "C" float CombatMathUtilities_CalculateAverageDistance(const void*, const void*);
extern "C" unsigned DAT_1432049a0;
namespace {
struct Seg {
    float o[3];
    float d[3];
    float len;
};  // sub_1405654d0 writes +0x18
struct Sph {
    unsigned tag;
    float c[3];
    float r;
};
static inline float flt_max() {
    unsigned b = 0x7F7FFFFF;
    return *(float*)&b;
}
static inline float sqrt_ss(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
}
namespace {
// Struct_1408e4420_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e4420_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x1];
    bool unk09;                         // 09
    unsigned char unk0A;                // 0A
    unsigned char unk0B;                // 0B
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408e4420_a1) == 0x10, "Struct_1408e4420_a1 layout");
}
extern "C" float DAT_1420d40c0;

// sub_1408e3ed0  name: CombatPathingSearchPolicyStandard::CanCrossEdge  // src: LE_MAP (?CanCrossEdge@CombatPathingSearchPolicyStandard@@QAE_NABUBSFastNavmeshEdgeHandle@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408e3ed0: query-flag check on a table entry (early-out 0/1, else tail-dispatch to sub_1411b8e30)
char CombatPathingSearchPolicyStandard::CanCrossEdge(void* nodeRef__p, void* searchCtx__p) {
    SKD_FN(1408e3ed0);
    CombatPathingSearchPolicyStandard* queryFlags /* src: GUESS (low) */ = (CombatPathingSearchPolicyStandard*)this;
    Struct_1408e3ed0_nodeRef* nodeRef /* src: GUESS (low) */ = (Struct_1408e3ed0_nodeRef*)nodeRef__p;
    Struct_1408e3ed0_searchCtx* searchCtx /* src: GUESS (low) */ = (Struct_1408e3ed0_searchCtx*)searchCtx__p;
    int queryKind = nodeRef->queryKind;  // src: GUESS (low)
    if ((unsigned)queryKind <= 2) {
        __int64 tableIndex = nodeRef->tableIndex;  // src: GUESS (low)
        Struct_1408e3ed0_owner* owner = (Struct_1408e3ed0_owner*)nodeRef->navmesh;  // src: GUESS (low)
        __int64 flagTable = owner->flagTable;  // src: GUESS (low)
        int flagBits = ((Struct_1408e3ed0_flagTable_el*)flagTable)[tableIndex].triangleFlags;  // src: GUESS (low)
        if (_bittest((long*)&flagBits, queryKind)) {
            unsigned int entryIndex = ((unsigned short*)((Struct_1408e3ed0_flagTable_h*)flagTable)->edgeLinks)[(queryKind + 8 * tableIndex)];  // src: GUESS (low)
            if (entryIndex < owner->extraEdgeCount) {
                Struct_1408e3ed0_entry* entry = (Struct_1408e3ed0_entry*)(owner->extraEdgeInfos)[(__int64)entryIndex].unk00;  // src: GUESS (low)
                if (entry) {
                    if (entry->edgeType == ((queryFlags->unk08 != 0) + 1))
                        return 0;
                }
            }
        }
    }
    unsigned int ctxIndex = searchCtx->triangle;  // src: GUESS (low)
    Struct_1408e3ed0_ctxEntry* ctxEntry = &((Struct_1408e3ed0_ctxEntry*)(*(char**)&((BSNavmesh*)searchCtx->navMesh)->triangles.data))[(__int64)ctxIndex];  // src: GUESS (low)
    if (queryFlags->unk09) {
        if ((ctxEntry->triangleFlags & 0x10) != 0)
            return 0;
    }
    if ((!queryFlags->unk0B && (ctxEntry->triangleFlags & 0x200) != 0) ||
        (!queryFlags->unk0A && (ctxEntry->triangleFlags & 0x200) == 0)) {
        return 0;
    }
    if ((ctxEntry->triangleFlags & 0x1000) == 0)
        return 1;
    Opaque_1408e3ed0_ctxFilter* ctxFilter = (Opaque_1408e3ed0_ctxFilter*)&(*(Struct_1408e3ed0_queryFlags_unk00**)&queryFlags->request)->doorParameters;  // src: GUESS (low)
    BSNavmesh* ctxObj = (BSNavmesh*)(searchCtx->navMesh);  // src: GUESS (low)
    float outScore = 0.0f;  // src: GUESS (low)
    return BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle(ctxObj, ctxIndex, ctxFilter, &outScore);
}

// sub_1408e3fc0  name: CombatPathingSearchPolicyStandard::CalculateCost  // src: LE_MAP (?CalculateCost@CombatPathingSearchPolicyStandard@@QAEMABUBSFastNavmeshTriLocation@@0@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408e3fc0 -- steering/avoidance weight along the segment from `a` to `b` (positions @+0x10):
// the base is the segment length; for each obstacle sphere (stride 0x24: centre, radius, strength) of
// the owner's list that the segment crosses (sub_1405666c0 gives the entry/exit params entryT,t1), scale
// the accumulated value by a factor combining the chord length, the sphere circumference and the
// strength. A strength of FLT_MAX means "blocking": return FLT_MAX unless the segment merely touches
// the sphere facing the right way. Returns the accumulated float.
float CombatPathingSearchPolicyStandard::CalculateCost(void* segStart__p, Struct_1404e9880* segEnd /* src: GUESS (medium) */) {
    SKD_FN(1408e3fc0);
    CombatNavmeshSearchParams* self /* src: GUESS (medium) */ = (CombatNavmeshSearchParams*)this;
    Struct_1408e3fc0_segStart* segStart /* src: GUESS (medium) */ = (Struct_1408e3fc0_segStart*)segStart__p;
    float* pa = &segStart->locationX;  // src: GUESS (medium)
    float segDx = segEnd->locationX - pa[0];  // src: GUESS (medium)
    float segDy = segEnd->locationY - pa[1];  // src: GUESS (medium)
    float segDz = segEnd->locationZ - pa[2];  // src: GUESS (medium)
    Struct_1408e3fc0_owner* owner = (Struct_1408e3fc0_owner*)self->request;  // src: GUESS (medium)
    Struct_1408e3fc0_list* list = owner->list;  // src: GUESS (medium)
    float acc = sqrt_ss(segDy * segDy + segDx * segDx + segDz * segDz);  // src: GUESS (medium)
    if (!list) return acc;
    float dv[3] = {segDx, segDy, segDz};  // src: GUESS (medium)
    Seg seg;  // src: GUESS (medium)
    memset(&seg, 0, sizeof(seg));
    MakeSegment_PointAndDelta(&seg, pa, dv);
    unsigned n = list->obstacleCount;  // src: GUESS (medium)
    for (unsigned i = 0; i < n; ++i) {  // src: GUESS (medium)
        Struct_1408e3fc0_e* e = (Struct_1408e3fc0_e*)(list->obstacles)[(unsigned long long)i].unk00;  // src: GUESS (medium)
        Sph s;  // src: GUESS (medium)
        s.tag = g_InitCollisionPairDispatchTable_index;
        s.c[0] = e->centerX;
        s.c[1] = e->centerY;
        s.c[2] = e->centerZ;
        s.r = e->radius;
        float entryT, t1;  // src: GUESS (medium)
        if (0.0f < e->radius && CombatMathUtilities_CalculateIntersection(&seg, &s, &entryT, &t1)) {
            float strength = e->strength;  // src: GUESS (medium)
            if (strength == flt_max()) {
                float x = segEnd->locationX - s.c[0];  // src: GUESS (low)
                float y = segEnd->locationY - s.c[1];  // src: GUESS (low)
                float z = segEnd->locationZ - s.c[2];  // src: GUESS (low)
                float dot = y * segDy + x * segDx + z * segDz;  // src: GUESS (medium)
                if (self->isReverseSearch == 0) {
                    if (entryT != 0.0f) return flt_max();
                    if (dot <= 0.0f) return flt_max();
                } else {
                    if (t1 != 1.0f || 0.0f <= dot) return flt_max();
                }
                strength = 1.0f;
            }
            float dt = t1 - entryT;  // src: GUESS (medium)
            float startPt[3], clipEnd[3];  // src: GUESS (medium)
            if (entryT == 0.0f) {
                startPt[0] = pa[0];
                startPt[1] = pa[1];
                startPt[2] = pa[2];
            } else {
                startPt[0] = seg.d[0] * entryT + seg.o[0];
                startPt[1] = seg.d[1] * entryT + seg.o[1];
                startPt[2] = seg.d[2] * entryT + seg.o[2];
            }
            if (t1 == 1.0f) {
                clipEnd[0] = segEnd->locationX;
                clipEnd[1] = segEnd->locationY;
                clipEnd[2] = segEnd->locationZ;
            } else {
                clipEnd[0] = seg.d[0] * t1 + seg.o[0];
                clipEnd[1] = seg.d[1] * t1 + seg.o[1];
                clipEnd[2] = seg.d[2] * t1 + seg.o[2];
            }
            float dd[3] = {clipEnd[0] - startPt[0], clipEnd[1] - startPt[1], clipEnd[2] - startPt[2]};  // src: GUESS (medium)
            Seg seg2;  // src: GUESS (medium)
            memset(&seg2, 0, sizeof(seg2));
            MakeSegment_PointAndDelta(&seg2, startPt, dd);
            float f = CombatMathUtilities_CalculateAverageDistance(&seg2, s.c);  // src: GUESS (medium)
            acc = acc * ((6.2831855f / s.r) * (f * dt) * strength + (1.0f - dt));
        }
    }
    return acc;
}

// sub_1408e4420  name: CombatPathingSearchPolicyStandard::InitFromActor  // src: GUESS (confidence: medium) (called from CombatNavmeshSearch constructors; caches a2+0x168 pointer and reads flag bits and a floa)
// sub_1408e4420: caches pointer from a2+0x168 and extracts float comparison and bit flags
void CombatPathingSearchPolicyStandard::InitFromActor(const CombatNavmeshSearchT* combatNavmeshSearchT) {
    SKD_FN(1408e4420);
    CombatNavmeshSearchState* combatNavmeshSearchState = (CombatNavmeshSearchState*)this;
    BSPathingRequest* unk168 = (BSPathingRequest*)combatNavmeshSearchT->request;
    combatNavmeshSearchState->pathingRequest = unk168;
    combatNavmeshSearchState->isLargeActor = unk168->actorAttributes.radius > fPathingLargeActorRadius_Pathfinding;
    combatNavmeshSearchState->canWalk = ((volatile uint32_t)unk168->actorAttributes.data >> 4) & 1;
    combatNavmeshSearchState->canSwim = ((volatile uint32_t)unk168->actorAttributes.data >> 5) & 1;
}
