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
    unsigned char unk06[0x8];  // 06
};
}

namespace {
// Struct_1408e3ed0_flagTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e3ed0_flagTable_el {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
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
    int unk00;  // 00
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
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_1408e3ed0_ctxEntry) == 0x10, "Struct_1408e3ed0_ctxEntry layout");
}
namespace {
// Struct_1408e3ed0_queryFlags_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408e3ed0_queryFlags::unk00; class not known)
struct Struct_1408e3ed0_queryFlags_unk00 {
    unsigned char _pad_0[0xC8];
    unsigned char unkC8[0x8];  // C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408e3ed0_queryFlags_unk00) == 0xD0, "Struct_1408e3ed0_queryFlags_unk00 layout");
}
namespace {
// Struct_1408e3ed0_queryFlags: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3ed0_queryFlags {
    Struct_1408e3ed0_queryFlags_unk00* request;  // 00  // src: FO4_PDB (confidence: medium) (CombatPathingSearchPolicyStandard::pRequest)
    char unk08;                                  // 08
    char unk09;                                  // 09
    char unk0A;                                  // 0A
    char unk0B;                                  // 0B
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408e3ed0_queryFlags) == 0x10, "Struct_1408e3ed0_queryFlags layout");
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
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408e3ed0_nodeRef) == 0x18, "Struct_1408e3ed0_nodeRef layout");
}
namespace {
// Struct_1408e3ed0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e3ed0_owner {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
    unsigned char _pad_30[0x10];
    Struct_1408e3ed0_unk40_el* unk40;  // 40
    unsigned char _pad_48[0x8];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1408e3ed0_owner) == 0x58, "Struct_1408e3ed0_owner layout");
}
extern "C" char BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle(BSNavmesh* obj, unsigned int idx, void* p, float* out);
namespace {
// Struct_1408e3fc0_segStart: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3fc0_segStart {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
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
    Struct_1408e3fc0_list* unk98;  // 98
};
static_assert(sizeof(Struct_1408e3fc0_owner) == 0xA0, "Struct_1408e3fc0_owner layout");
}
namespace {
// Struct_1408e3fc0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3fc0_e {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0xC];
    float unk18;                        // 18
    float unk1C;                        // 1C
};
static_assert(sizeof(Struct_1408e3fc0_e) == 0x20, "Struct_1408e3fc0_e layout");
}
namespace {
// Struct_1408e3fc0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e3fc0_list {
    Struct_1408e3fc0_unk00_el* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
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
    Struct_1408e3ed0_queryFlags* queryFlags /* src: GUESS (low) */ = (Struct_1408e3ed0_queryFlags*)this;
    Struct_1408e3ed0_nodeRef* nodeRef /* src: GUESS (low) */ = (Struct_1408e3ed0_nodeRef*)nodeRef__p;
    Struct_1408e3ed0_searchCtx* searchCtx /* src: GUESS (low) */ = (Struct_1408e3ed0_searchCtx*)searchCtx__p;
    int queryKind = nodeRef->unk10;  // src: GUESS (low)
    if ((unsigned)queryKind <= 2) {
        __int64 tableIndex = nodeRef->unk08;  // src: GUESS (low)
        Struct_1408e3ed0_owner* owner = (Struct_1408e3ed0_owner*)nodeRef->unk00;  // src: GUESS (low)
        __int64 flagTable = owner->unk28;  // src: GUESS (low)
        int flagBits = ((Struct_1408e3ed0_flagTable_el*)flagTable)[tableIndex].unk0C;  // src: GUESS (low)
        if (_bittest((long*)&flagBits, queryKind)) {
            unsigned int entryIndex = ((unsigned short*)((Struct_1408e3ed0_flagTable_h*)flagTable)->unk06)[(queryKind + 8 * tableIndex)];  // src: GUESS (low)
            if (entryIndex < owner->unk50) {
                Struct_1408e3ed0_entry* entry = (Struct_1408e3ed0_entry*)(owner->unk40)[(__int64)entryIndex].unk00;  // src: GUESS (low)
                if (entry) {
                    if (entry->unk00 == ((queryFlags->unk08 != 0) + 1))
                        return 0;
                }
            }
        }
    }
    unsigned int ctxIndex = searchCtx->triangle;  // src: GUESS (low)
    Struct_1408e3ed0_ctxEntry* ctxEntry = &((Struct_1408e3ed0_ctxEntry*)(*(char**)&((BSNavmesh*)searchCtx->navMesh)->triangles.data))[(__int64)ctxIndex];  // src: GUESS (low)
    if (queryFlags->unk09) {
        if ((ctxEntry->unk0C & 0x10) != 0)
            return 0;
    }
    if ((!queryFlags->unk0B && (ctxEntry->unk0C & 0x200) != 0) ||
        (!queryFlags->unk0A && (ctxEntry->unk0C & 0x200) == 0)) {
        return 0;
    }
    if ((ctxEntry->unk0C & 0x1000) == 0)
        return 1;
    Opaque_1408e3ed0_ctxFilter* ctxFilter = (Opaque_1408e3ed0_ctxFilter*)&queryFlags->request->unkC8;  // src: GUESS (low)
    BSNavmesh* ctxObj = (BSNavmesh*)(searchCtx->navMesh);  // src: GUESS (low)
    float outScore = 0.0f;  // src: GUESS (low)
    return BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle(ctxObj, ctxIndex, ctxFilter, &outScore);
}

// sub_1408e3fc0  name: CombatPathingSearchPolicyStandard::CalculateCost  // src: LE_MAP (?CalculateCost@CombatPathingSearchPolicyStandard@@QAEMABUBSFastNavmeshTriLocation@@0@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 2)
// sub_1408e3fc0 -- steering/avoidance weight along the segment from `a` to `b` (positions @+0x10):
// the base is the segment length; for each obstacle sphere (stride 0x24: centre, radius, strength) of
// the owner's list that the segment crosses (sub_1405666c0 gives the entry/exit params t0,t1), scale
// the accumulated value by a factor combining the chord length, the sphere circumference and the
// strength. A strength of FLT_MAX means "blocking": return FLT_MAX unless the segment merely touches
// the sphere facing the right way. Returns the accumulated float.
float CombatPathingSearchPolicyStandard::CalculateCost(void* segStart__p, Struct_1404e9880* segEnd /* src: GUESS (medium) */) {
    SKD_FN(1408e3fc0);
    CombatNavmeshSearchParams* self /* src: GUESS (medium) */ = (CombatNavmeshSearchParams*)this;
    Struct_1408e3fc0_segStart* segStart /* src: GUESS (medium) */ = (Struct_1408e3fc0_segStart*)segStart__p;
    float* pa = &segStart->unk10;  // src: GUESS (medium)
    float d0 = segEnd->unk10 - pa[0];  // src: GUESS (medium)
    float d1 = segEnd->unk14 - pa[1];  // src: GUESS (medium)
    float d2 = segEnd->unk18 - pa[2];  // src: GUESS (medium)
    Struct_1408e3fc0_owner* owner = (Struct_1408e3fc0_owner*)self->request;  // src: GUESS (medium)
    Struct_1408e3fc0_list* list = owner->unk98;  // src: GUESS (medium)
    float acc = sqrt_ss(d1 * d1 + d0 * d0 + d2 * d2);  // src: GUESS (medium)
    if (!list) return acc;
    float dv[3] = {d0, d1, d2};  // src: GUESS (medium)
    Seg seg;  // src: GUESS (medium)
    memset(&seg, 0, sizeof(seg));
    MakeSegment_PointAndDelta(&seg, pa, dv);
    unsigned n = list->unk10;  // src: GUESS (medium)
    for (unsigned i = 0; i < n; ++i) {  // src: GUESS (medium)
        Struct_1408e3fc0_e* e = (Struct_1408e3fc0_e*)(list->unk00)[(unsigned long long)i].unk00;  // src: GUESS (medium)
        Sph s;  // src: GUESS (medium)
        s.tag = g_InitCollisionPairDispatchTable_index;
        s.c[0] = e->unk00;
        s.c[1] = e->unk04;
        s.c[2] = e->unk08;
        s.r = e->unk18;
        float t0, t1;  // src: GUESS (medium)
        if (0.0f < e->unk18 && CombatMathUtilities_CalculateIntersection(&seg, &s, &t0, &t1)) {
            float strength = e->unk1C;  // src: GUESS (medium)
            if (strength == flt_max()) {
                float x = segEnd->unk10 - s.c[0];  // src: GUESS (low)
                float y = segEnd->unk14 - s.c[1];  // src: GUESS (low)
                float z = segEnd->unk18 - s.c[2];  // src: GUESS (low)
                float dot = y * d1 + x * d0 + z * d2;  // src: GUESS (medium)
                if (self->isReverseSearch == 0) {
                    if (t0 != 0.0f) return flt_max();
                    if (dot <= 0.0f) return flt_max();
                } else {
                    if (t1 != 1.0f || 0.0f <= dot) return flt_max();
                }
                strength = 1.0f;
            }
            float dt = t1 - t0;  // src: GUESS (medium)
            float p0[3], p1[3];  // src: GUESS (medium)
            if (t0 == 0.0f) {
                p0[0] = pa[0];
                p0[1] = pa[1];
                p0[2] = pa[2];
            } else {
                p0[0] = seg.d[0] * t0 + seg.o[0];
                p0[1] = seg.d[1] * t0 + seg.o[1];
                p0[2] = seg.d[2] * t0 + seg.o[2];
            }
            if (t1 == 1.0f) {
                p1[0] = segEnd->unk10;
                p1[1] = segEnd->unk14;
                p1[2] = segEnd->unk18;
            } else {
                p1[0] = seg.d[0] * t1 + seg.o[0];
                p1[1] = seg.d[1] * t1 + seg.o[1];
                p1[2] = seg.d[2] * t1 + seg.o[2];
            }
            float dd[3] = {p1[0] - p0[0], p1[1] - p0[1], p1[2] - p0[2]};  // src: GUESS (medium)
            Seg seg2;  // src: GUESS (medium)
            memset(&seg2, 0, sizeof(seg2));
            MakeSegment_PointAndDelta(&seg2, p0, dd);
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
