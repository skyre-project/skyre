// PathSmootherAddNodeForWaterPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathSmootherAddNodeForWaterPath.h
#include "types/PathSmootherAddNodeForWaterPath.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// Initializes object fields after base call sub_1412436f0(this, 0x20); stores args, scales float by constant; returns this.
namespace {
// Struct_1412416e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of PathSmootherAddNodeForWaterPath at the same offsets
struct Struct_1412416e0_self {
    unsigned char _pad_0[0x20];
    long long startLocation;                    // 20
    long long endLocation;                    // 28
    long long unitDelta;                    // 30
    float actorRadius;                        // 38
    float maxDistanceFromNavmesh;                        // 3C
    long long pointOnPlane;             // 40  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rPointOnPlane)
    long long planeNormal;              // 48  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rPlaneNormal)
    long long outNodes;                 // 50  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rOutNodes)
};
static_assert(sizeof(Struct_1412416e0_self) == 0x58, "Struct_1412416e0_self layout");
}
extern "C" void BSScrapArray_ctor_436f0(void* self, int n);  // 1412436f0
extern "C" float DAT_1420d4bf8;
// sub_141241770: copies a 16-byte record from a2, calls two predicates, and conditionally invokes sub_141243c90; always returns 1.
struct BSNavmesh;
namespace {
}
extern "C" bool BSNavmeshMath_SnapPointToPlane(void* p1, void* p2, void* p3, void* p4);  // 1411fd240
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* self, unsigned short triIndex, void* query, void* outHeight);  // 1411e3a50
extern "C" unsigned int BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(void* obj, void* record);  // 141243c90

// sub_1412416e0  name: PathSmootherAddNodeForWaterPath::PathSmootherAddNodeForWaterPath  // src: FO4_PDB (order: between 141241670 and 141241770; position, no other candidate close, 2 direct neighbours paired; FO4 size 205, here 135)
void* PathSmootherAddNodeForWaterPath::Construct_1412416e0(s64 ptr40 /* src: GUESS (low) */, s64 ptr48 /* src: GUESS (low) */, s64 ptr50 /* src: GUESS (low) */, s64 ptr20 /* src: GUESS (low) */, s64 ptr28 /* src: GUESS (low) */, s64 ptr30 /* src: GUESS (low) */, float planeDist /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(1412416e0);
    Struct_1412416e0_self* self /* src: GUESS (high) */ = (Struct_1412416e0_self*)this;
    BSScrapArray_ctor_436f0(self, 0x20);
    self->startLocation = ptr20;
    self->endLocation = ptr28;
    self->unitDelta = ptr30;
    self->actorRadius = planeDist;
    float scaled = fMaxDistanceFromNavmeshMult_Pathfinding * scale;  // src: GUESS (low)
    self->pointOnPlane = ptr40;
    self->outNodes = ptr50;
    self->maxDistanceFromNavmesh = scaled;
    self->planeNormal = ptr48;
    return self;
}

// sub_141241770  name: PathSmootherAddNodeForWaterPath::operator()  // src: FO4_PDB (PathSmootherAddNodeForWaterPath::operator(), Diaphora partial match (Local affinity, ratio 0.759), agrees with candidate rank 1)
// sub_141241770: copies a 16-byte record from a2, calls two predicates, and conditionally invokes sub_141243c90; always returns 1.
char PathSmootherAddNodeForWaterPath::sub_141241770(float* record /* src: GUESS (medium) */) {
    SKD_FN(141241770);
    PathSmootherAddNodeForWaterPath* self /* src: GUESS (medium) */ = this;
    float posX = record[6];  // src: GUESS (medium) record +0x18 is the position
    float posY = record[7];  // src: GUESS (medium)
    float* neighbourA = (float*)self->planeNormal;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x20..0x2a {v11 +0x0, v12 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v11[0x0 + 0x40];  // src: GUESS (low) recneighbour: the record is a2's 0x24-byte layout {q, w +8, int +0x10, pos +0x18} (sub_141243c90 reads 0x24)
    using slf_v11_t0 = long long;  // src: GUESS (low) splitlocal_fix slot type
    slf_v11_t0& recordHead = *reinterpret_cast<slf_v11_t0*>(slf_v11 + 0x0 + 0x0);  // src: GUESS (medium) record +0x0
    static_assert(sizeof(slf_v11_t0) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    using slf_v11_t1 = short;  // src: GUESS (low) splitlocal_fix slot type
    slf_v11_t1& recordShort = *reinterpret_cast<slf_v11_t1*>(slf_v11 + 0x0 + 0x8);  // src: GUESS (medium) record +0x8
    static_assert(sizeof(slf_v11_t1) <= 0x2, "splitlocal_fix: v12 overruns its retail slot");
    recordHead = *(long long*)record;
    recordShort = *((short*)record + 4);
    int recordKey = *((int*)record + 4);  // src: GUESS (low)
    // recneighbour: v14 [rsp+0x38] = record +0x18 (the position; sub_141243c90 reads it through &v11); was a separate array
    float(&position)[8] = *reinterpret_cast<float(*)[8]>(slf_v11 + 0x18);  // src: GUESS (medium)
    position[0] = posX;
    float posZ = record[8];  // src: GUESS (medium)
    float* neighbourB = (float*)self->pointOnPlane;  // src: GUESS (low)
    position[1] = posY;
    position[2] = posZ;
    float valueA = posZ;  // src: GUESS (low)
    float valueB = posZ;  // src: GUESS (low)
    int& recordKeySlot = *reinterpret_cast<int*>(slf_v11 + 0x10);  // recneighbour: v13 [rsp+0x30] = record +0x10 (src: GUESS (low))
    recordKeySlot = recordKey;
    if (BSNavmeshMath_SnapPointToPlane(position, neighbourB, neighbourA, &valueA) && (unsigned char)BSNavmesh_ComputeTriangleZForLocation((BSNavmesh*)*(long long*)record, *((unsigned short*)record + 4), record + 6, &valueB) && valueA < valueB) {
        BSTArray_BSFastNavmeshEdgeLocation_BSScrapArrayAllocator_Add(self, &recordHead);
    }
    return 1;
}
