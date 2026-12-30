// WaterPathPathingNodeGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WaterPathPathingNodeGenerator.h
#include "array_element.h"
#include "types/Struct_141243470.h"
#include "types/Struct_1412418c0.h"
#include "types/Struct_1411b6ab0.h"
#include "types/WaterPathPathingNodeGenerator.h"
#include "types/Struct_141241da0.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_1411b6f20.h"

namespace {
// Struct_141241f80_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141241f80_this {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
};
}

namespace {
// Struct_141241da0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141241da0_unk08_el {
    unsigned char pathingNode[0x48];  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141241da0_unk08_el) == 0x48, "Struct_141241da0_unk08_el layout");
}

namespace {
// Struct_141241da0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141241da0_this {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0xC];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141241da0_this) == 0x30, "Struct_141241da0_this layout");
}

namespace {
// Struct_141241e70_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141241e70_other {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_141241e70_other) == 0x14, "Struct_141241e70_other layout");
}

namespace {
// Struct_141241e70_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141241e70_candidate {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_141241e70_candidate) == 0x14, "Struct_141241e70_candidate layout");
}

// Opaque_141241e70_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141241e70_a5;

namespace {
// Struct_141241da0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141241da0_owner {
    unsigned char _pad_0[0x8];
    void* outNodes;  // 08  // src: FO4_PDB (confidence: medium) (IPathingNodeGenerator::rOutNodes)
    unsigned char _pad_10[0x8];
    unsigned int nodeCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141241da0_owner) == 0x20, "Struct_141241da0_owner layout");
}

namespace {
// Struct_141241e70_rangeData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141241e70_rangeData {
    float minArcLength;                        // 00  src: GUESS (low)
    float unk04;                        // 04
    float maxArcLength;                        // 08  src: GUESS (medium)
    float tolerance;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_141241e70_rangeData) == 0x10, "Struct_141241e70_rangeData layout");
}
extern "C" void* BSPathingLocation_ctor_b6760(void* buf, Struct_1412418c0* arLoc);  // 1411b6760
extern "C" void BSTArray_Add_42160(void* self, void* a, void* b);  // 141242160
extern "C" unsigned char WaterNodeAndTangentModifyFunctor_call(void* pair, void* p);  // 141243a40
extern "C" void BSPathingNode_dtor(char* self);  // 141203e30
extern "C" float AngleSinCosArc_GetAngleLength(void* a);  // 141244080
extern "C" bool FindArcMidPoint(void* a, void* b, Struct_141243470* c, void* d, void* e);  // 141243d70
extern "C" void NodeAndTangentFunctor_WaterNodeAndTangentModifyFunctor_call(void* a, void* b, unsigned c, void* d, void* e);  // 1412438f0
extern "C" bool sub_141243470(void* a, void* b, void* c, void* d, void* e, float f);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141acaf68[];
namespace {
struct ScrapArray {
    void* allocator;  // src: GUESS (low)
    void* data;  // src: GUESS (medium)
    unsigned int capacity;  // src: GUESS (medium)
    unsigned int pad14;
    unsigned int size;  // src: GUESS (high)
    unsigned int pad1C;
};

struct NavLocScrapArrayEx {
    ScrapArray arr;
    float* startLoc;  // src: GUESS (medium)
    float* endLoc;  // src: GUESS (medium)
    float* dir;  // src: GUESS (medium)
    float param18;  // src: GUESS (low)
    float scaledParam1C;  // src: GUESS (low)
    void* ptr20;  // src: GUESS (low)
    void* ptr2C;  // src: GUESS (low)
    char* field28;  // src: GUESS (low)

    __forceinline NavLocScrapArrayEx(float* startPtr /* src: GUESS (medium) */, float* endPtr /* src: GUESS (medium) */, float* dirPtr /* src: GUESS (medium) */, float p18 /* src: GUESS (low) */, float sp1C /* src: GUESS (low) */, uintptr_t ctxBase /* src: GUESS (medium) */, char* f8 /* src: GUESS (low) */);
    __forceinline ~NavLocScrapArrayEx();
};

struct RayInput {
    float* startLoc;  // src: GUESS (medium)
    float* endPos;  // src: GUESS (medium)
};

struct NavLoc {
    char pad00[0x18];
    uint64_t field18;  // src: GUESS (low)
    uint32_t field20;  // src: GUESS (low)
};

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (high) */);  // 140ce11f0
extern "C" bool CombatNavmeshSearchT_WalkSegmentAcrossNavmesh(const void* ray /* src: GUESS (medium) */, void* unusedOut /* src: GUESS (low) */, void* state /* src: GUESS (medium) */, void* navLoc /* src: GUESS (medium) */);  // 141242a30
extern "C" char* BSScrapArray_ctor_436f0(void* self /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */);  // 1412436f0
extern "C" unsigned int BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(void* arr /* src: GUESS (medium) */, void* endLoc /* src: GUESS (medium) */);  // 141243c90
extern "C" bool GenerateLocationsAndTangents(void* state /* src: GUESS (medium) */, void* field28 /* src: GUESS (low) */, void* dir /* src: GUESS (medium) */, float scaled /* src: GUESS (low) */, float param18 /* src: GUESS (low) */);  // 141243e70
extern "C" bool BSScrapArray_Insert_44110(void* state /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */, void* startLoc /* src: GUESS (medium) */);  // 141244110

extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420d4bf8;

__forceinline NavLocScrapArrayEx::NavLocScrapArrayEx(float* startPtr, float* endPtr, float* dirPtr, float p18, float sp1C, uintptr_t ctxBase, char* f8) {
    BSScrapArray_ctor_436f0(this, 0x20);
    startLoc = startPtr;
    endLoc = endPtr;
    dir = dirPtr;
    param18 = p18;
    scaledParam1C = sp1C;
    ptr20 = (void*)(ctxBase + 0x20);
    ptr2C = (void*)(ctxBase + 0x2C);
    field28 = f8;
}

__forceinline NavLocScrapArrayEx::~NavLocScrapArrayEx() {
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}

}

// sub_141241da0  name: WaterPathPathingNodeGenerator::AddPathingNode  // src: FO4_PDB (WaterPathPathingNodeGenerator::AddPathingNode, vtable sim 0.80)
// Reconstructed: builds float triple/pointer pair, calls 141242160 / 141243a40, conditionally 141203e30, decrements count.
unsigned char WaterPathPathingNodeGenerator::AddPathingNode(Struct_1412418c0* arLocation /* name src: FO4_PDB */, float* arTangent /* name src: FO4_PDB */) {
    SKD_FN(141241da0);
    union {
        float f[3];
        void* p[2];
    } u;  // src: GUESS (medium) float triple reused as pointer pair
    char scratch[0x38];  // src: GUESS (medium) stack buffer passed to 1411b6760
    Struct_1411b6ab0* resultBuf = (Struct_1411b6ab0*)BSPathingLocation_ctor_b6760(scratch, arLocation);  // src: GUESS (medium)
    float x = arTangent[0];
    float y = arTangent[1];
    float z = arTangent[2];
    u.f[0] = x;
    u.f[2] = z;
    u.f[1] = y;
    BSTArray_Add_42160(this->outNodes, resultBuf, u.f);
    u.p[0] = ((Struct_141241da0_this*)this)->unk20;
    u.p[1] = ((Struct_141241da0_this*)this)->unk2C;
    unsigned char found = WaterNodeAndTangentModifyFunctor_call(u.p,  // src: GUESS (medium) boolean lookup result
                                                                (char*)ARRAY_ELEMENT(Struct_1411b6f20, (((Struct_141241da0_owner*)this->outNodes)->outNodes), (unsigned)(((Struct_141241da0_owner*)this->outNodes)->nodeCount - 1)));  // src: GUESS (confidence: low) (read off the code: member Struct_141241da0_owner)
    if (!found) {
        Struct_141241da0_owner* owner = (Struct_141241da0_owner*)this->outNodes;  // src: GUESS (medium) inner object at self+8
        BSPathingNode_dtor((char*)ARRAY_ELEMENT(Struct_141241da0_unk08_el, owner->outNodes, (unsigned)(owner->nodeCount - 1)));
        unsigned* count = &owner->nodeCount;  // src: GUESS (medium) element count
        *count = *count - 1;
    }
    return found;  // src: GUESS (low)
}

// sub_141241e70  name: WaterPathPathingNodeGenerator::GenerateNodesForArc  // src: FO4_PDB (WaterPathPathingNodeGenerator::GenerateNodesForArc, grow rv6 G2)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141241e70: float-range dispatch over two candidate records; calls 243470 or 243d70/1438f0.
unsigned int WaterPathPathingNodeGenerator::GenerateNodesForArc(char* candidate /* src: GUESS (medium) */, char* other /* src: GUESS (medium) */, Struct_141243470* outRecord /* src: GUESS (low) */, Opaque_141241e70_a5* outSink /* src: GUESS (low) */) {
    SKD_FN(141241e70);
    Struct_141241e70_rangeData* rangeData = (Struct_141241e70_rangeData*)this->arcParameters;  // src: GUESS (medium) range thresholds record
    void* rangeRefs[2];  // src: GUESS (medium) two-element argument pair
    void* args[2];  // src: GUESS (medium) argument block for sub_141243470
    // splitlocal_fix: retail stack record rsp+0x50..0x74 {edgeRange +0x0, edgeTail +0x18, edgeFlag +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x0 + 0x30];
    using slf_v14_t0 = char[24];
    slf_v14_t0& edgeRange = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);
    static_assert(sizeof(slf_v14_t0) <= 0x18, "splitlocal_fix: edgeRange overruns its retail slot");
    using slf_v14_t1 = long long;
    slf_v14_t1& edgeTail = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x18);
    static_assert(sizeof(slf_v14_t1) <= 0x8, "splitlocal_fix: edgeTail overruns its retail slot");
    using slf_v14_t2 = int;
    slf_v14_t2& edgeFlag = *reinterpret_cast<slf_v14_t2*>(slf_v14 + 0x0 + 0x20);
    static_assert(sizeof(slf_v14_t2) <= 0x4, "splitlocal_fix: edgeFlag overruns its retail slot");
    alignas(8) char outFloats[8];  // src: GUESS (medium) sub_141243d70 stores two floats through r9
    rangeRefs[0] = ((Struct_141241da0_this*)this)->unk20;
    rangeRefs[1] = ((Struct_141241da0_this*)this)->unk2C;
    args[0] = this->outNodes;
    args[1] = rangeRefs;
    float rangeValue = AngleSinCosArc_GetAngleLength(candidate);  // src: GUESS (medium) value compared against range bounds
    if ((rangeValue > rangeData->minArcLength && rangeData->unk04 < ((Struct_141241e70_other*)other)->unk10) || rangeValue > rangeData->maxArcLength)
        return (unsigned int)(bool)(sub_141243470(args, other, candidate, outRecord, outSink, rangeData->tolerance));
    edgeTail = 0;
    edgeFlag = 0;
    bool hit = FindArcMidPoint(other, candidate, outRecord, outFloats, edgeRange);  // src: GUESS (medium) true when a hit was found
    if (hit)
        NodeAndTangentFunctor_WaterNodeAndTangentModifyFunctor_call(args, outFloats, ((Struct_141241e70_candidate*)candidate)->unk10, other, edgeRange);
    return (unsigned int)(bool)(hit);
}

// sub_141243c30  name: WaterPathPathingNodeGenerator::`scalar deleting destructor'  // src: FO4_PDB (WaterPathPathingNodeGenerator::`scalar deleting destructor', vtable sim 0.73)
// sub_141243c30: IPathingNodeGenerator scalar deleting dtor (vtable store; if (flag&1) free(this, 0x38)); returns this.
WaterPathPathingNodeGenerator* WaterPathPathingNodeGenerator::DeletingDtor(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(141243c30);
    void** self = (void**)this;
    *self = IPathingNodeGenerator_vftable;
    // bit 0 of flag requests freeing the object itself
    if (flag & 1)
        operator_delete_sized(self, 0x38);
    return (WaterPathPathingNodeGenerator*)self;
}

// sub_141241f80  name: WaterPathPathingNodeGenerator::GenerateNodesForSegment  // src: FO4_PDB (WaterPathPathingNodeGenerator::GenerateNodesForSegment, vtable sim 0.68)
// sub_141241f80: navmesh raycast path validation with bounds
bool WaterPathPathingNodeGenerator::GenerateNodesForSegment_141241f80(float* arExitLocation /* name src: FO4_PDB */, float* arEntryLocation /* name src: FO4_PDB */) {
    SKD_FN(141241f80);
    WaterPathPathingNodeGenerator* const self_ = this;
    float* endPos = arEntryLocation + 6;  // src: GUESS (medium) (offset 6 floats into endRef)
    float dx = endPos[0] - arExitLocation[6];  // src: GUESS (high) (delta of position components)
    float dy = endPos[1] - arExitLocation[7];  // src: GUESS (high) (delta of position components)
    float dz = endPos[2] - arExitLocation[8];  // src: GUESS (high) (delta of position components)
    float segLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)));  // src: GUESS (high) (euclidean length)

    union {
        u64 q;
        float f[3];
    } dir;  // src: GUESS (medium) (normalised ray direction)

    if (segLen > kFloat_1em6_copy2) {
        float invLen = kFloat_1_copy10 / segLen;  // src: GUESS (medium) (normalising reciprocal)
        dir.f[0] = dx * invLen;
        dir.f[1] = dy * invLen;
        dir.f[2] = dz * invLen;
    } else {
        dir.q = 0;
        dir.f[2] = 0.0f;
    }

    float scaleParam = ((Struct_141241f80_this*)this)->unk1C;  // src: GUESS (low) (float at this+0x1C)
    float param18 = ((Struct_141241f80_this*)this)->unk18;  // src: GUESS (low) (float at this+0x18)
    Struct_141241da0* ctxPtr8 = (Struct_141241da0*)self_->outNodes;  // src: GUESS (low) (pointer at this+0x8)

    NavLocScrapArrayEx state(arExitLocation, arEntryLocation, dir.f, param18, fMaxDistanceFromNavmeshMult_Pathfinding * scaleParam, (uintptr_t)this, (char*)ctxPtr8);  // src: GUESS (medium) (raycast working state)

    RayInput ray;  // src: GUESS (medium) (start/end pair for the raycast)
    ray.startLoc = arExitLocation;
    ray.endPos = endPos;

    NavLoc navLoc;  // src: GUESS (low) (raycast result slot)
    navLoc.field18 = 0;
    navLoc.field20 = 0;

    char dummy;  // src: GUESS (low) (unused out parameter)
    CombatNavmeshSearchT_WalkSegmentAcrossNavmesh(&ray, &dummy, &state, &navLoc);

    bool hasHit = state.arr.size != 0;  // src: GUESS (medium) (true when the scrap array has entries)
    if (state.arr.size != 0) {
        BSScrapArray_Insert_44110(&state, 0, state.startLoc);
        BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(&state, state.endLoc);
        hasHit = GenerateLocationsAndTangents(&state, state.field28, state.dir, state.scaledParam1C, state.param18);  // src: GUESS (low)
    }
    return hasHit;  // src: GUESS (low)
}
