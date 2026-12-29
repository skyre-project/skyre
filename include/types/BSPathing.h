// BSPathing -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathing.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonExplicit (the family header of BSTSingletonExplicit<BSPathing>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonExplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonExplicit.h"

struct NiAVObject;
struct PathingCell;
struct BSPathing;

struct BSPathing_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPathing* self, unsigned int flags);
    /* 001 */ void* (*GetPotentialNavMeshInfoForLocation)(BSPathing* self, PathingCell* cell);
    /* 002 */ bool (*GetAllLoadedNavmeshes1)(BSPathing* self, void* retNavMeshes);
    /* 003 */ bool (*GetAllLoadedNavmeshes2)(BSPathing* self, void* retNavMeshes);
    /* 004 */ bool (*GetAllLoadedNavmeshes3)(BSPathing* self, void* retNavMeshes);
    /* 005 */ bool (*GetAllLoadedNavmeshes4)(BSPathing* self, void* retNavMeshes);
    /* 006 */ bool (*GetAllLoadedNavmeshes5)(BSPathing* self, void* retNavMeshes);
    /* 007 */ uint32_t (*GetSelectedDebugRef)(BSPathing* self);
    /* 008 */ bool (*GetPathingDoorFromCollision)(BSPathing* self, NiAVObject* object, void* retDoor);
};
static_assert(sizeof(BSPathing_vtbl) == 0x48, "BSPathing vtable");

struct Struct_1408dc9d0;  // classhdr: method type
struct Struct_1411bb8d0;  // classhdr: method type
struct Struct_141203070;  // classhdr: method type
struct PathingRequest;  // classhdr: method type
struct Struct_1411c7090;  // classhdr: method type
struct PathSmootherRayCastUsePreferredTris;  // classhdr: method type
struct IPathSmootherRayCast;  // classhdr: method type
struct PathingLockData;  // classhdr: method type
struct Struct_14036d610;  // classhdr: method type
struct Struct_141207fd0;  // classhdr: method type
struct Struct_1411b6f20;  // classhdr: method type
struct BSPathingRequest;  // classhdr: method type
struct Struct_1411be520;  // classhdr: method type
struct Struct_140502030;  // classhdr: method type
struct BSPathing : public BSTSingletonExplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathing();                        // slot 000
    virtual void* GetPotentialNavMeshInfoForLocation(PathingCell* cell); // slot 001
    virtual bool GetAllLoadedNavmeshes1(void* retNavMeshes); // slot 002
    virtual bool GetAllLoadedNavmeshes2(void* retNavMeshes); // slot 003
    virtual bool GetAllLoadedNavmeshes3(void* retNavMeshes); // slot 004
    virtual bool GetAllLoadedNavmeshes4(void* retNavMeshes); // slot 005
    virtual bool GetAllLoadedNavmeshes5(void* retNavMeshes); // slot 006
    virtual uint32_t GetSelectedDebugRef();             // slot 007
    virtual bool GetPathingDoorFromCollision(NiAVObject* object, void* retDoor); // slot 008

    // flat union member was: const BSPathing_vtbl* vtbl;                   // classhdr: vtable access

    void* __vftable_BSTSingletonExplicit_;    // 08
    unsigned char _pad_10[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathing* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411c52e0
    SKD_METHOD bool BuildPath(Struct_1408dc9d0* movie /* src: GUESS (medium) */, long** req /* src: GUESS (medium) */); // sub_1411b90f0
    SKD_METHOD bool CheckLineOfSightRadius(float* ptA /* src: GUESS (medium) */, float* ptB /* src: GUESS (medium) */, float offsetScale /* src: GUESS (medium) */, void* filter0 /* src: GUESS (low) */, void* filter1__p, void* filter2__p); // sub_1411bb220
    SKD_METHOD bool ComputeLineOfSightMapForLocation(Struct_1411bb8d0* target__p, Struct_141203070** areaRef /* src: GUESS (medium) */, bool clearFirst /* src: GUESS (low) */, float range /* src: GUESS (medium) */, float heading /* src: GUESS (medium) */); // sub_1411bb8d0
    SKD_METHOD unsigned char PiecewiseSmoothPath(PathingRequest* ctx /* src: GUESS (medium) */, Struct_1411c7090* solution /* src: GUESS (low) */, PathSmootherRayCastUsePreferredTris* rayCast /* src: GUESS (medium) */, long long a5, long long a6, long long a7, long long a8, long long a9); // sub_1411bef90
    SKD_METHOD unsigned char PiecewiseSmoothPath(PathingRequest* request /* src: GUESS (low) */, Struct_1411c7090* solution /* src: GUESS (low) */, IPathSmootherRayCast* rayCast /* src: GUESS (low) */, char* splitter /* src: GUESS (low) */, unsigned* startPos /* src: GUESS (low) */, unsigned* endPos /* src: GUESS (low) */, long long a8, void* a9__p, void* a10__p);           // sub_1411bf0c0
    SKD_METHOD bool BuildNavmeshInfoPathUsingPrecomputedPaths(PathingLockData* startA /* src: GUESS (low) */, long long goalB /* src: GUESS (low) */, long long goalB2 /* src: GUESS (low) */, long long startB /* src: GUESS (low) */, long long endA /* src: GUESS (low) */, Struct_14036d610* outPath /* src: GUESS (medium) */, int searchFlags /* src: GUESS (low) */); // sub_1411c0530
    SKD_METHOD unsigned FindClosestEdges(Struct_141207fd0* self /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */); // sub_1411b94c0
    SKD_METHOD bool CanCreatePath(float* vecA /* src: GUESS (low) */, float* vecB /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */); // sub_1411bade0
    SKD_METHOD bool GetNavMeshZForLocation(float* position /* src: GUESS (medium) */, float* outHeight /* src: GUESS (medium) */); // sub_1411bcfb0
    SKD_METHOD float* ComputeInitialTangentForActor(float* outVec /* src: GUESS (medium) */, float heading /* src: GUESS (medium) */, const void* startPos /* src: GUESS (medium) */, const void* otherPos /* src: GUESS (medium) */, float clearance /* src: GUESS (medium) */); // sub_1411bd0e0
    SKD_METHOD float* ComputeFinalTangentForActor(float* out /* src: GUESS (high) result buffer (a2) */, float angle /* src: GUESS (high) heading (a3) */, void* pos /* src: GUESS (high) pathing position record (a4) */, float sideWidth /* src: GUESS (medium) sideways probe offset (a5) */); // sub_1411bda50
    SKD_METHOD BSPathing* Construct_1411b9070();        // sub_1411b9070
    SKD_METHOD unsigned int UpdateSolutionMoveToLow(long long aspRequest /* name src: FO4_PDB */, long long aspSolution /* name src: FO4_PDB */); // sub_1411b9360
    SKD_METHOD bool Pathfind(void* left__p, void* right__p); // sub_1411b9480
    SKD_METHOD bool FindClosestEdges_1411b9630(float* queryPos /* src: GUESS (medium) */, unsigned int maxResults /* src: GUESS (medium) */, void* meshes__p, float maxDist /* src: GUESS (medium) */, void* results__p); // sub_1411b9630
    SKD_METHOD bool FindClosestOpenEdge(float* position /* src: GUESS (medium) */, float searchRange /* src: GUESS (medium) */, void* a4__p); // sub_1411b9af0
    SKD_METHOD float ComputeApproxPathLengthFromInfoSearchResults(const float* startPt, const float* endPt, Struct_14036d610* path); // sub_1411b9f00
    SKD_METHOD __int64 CheckLineOfSight(float* vec /* src: GUESS (low) */, void* ctx__p, Struct_1411b6f20* out /* src: GUESS (low) */, __int64 flags /* src: GUESS (low) */); // sub_1411bae00
    SKD_METHOD unsigned int CheckLineOfSight_1411bae60(float* key /* src: GUESS (medium) */, void* context /* src: GUESS (medium) */, Struct_1411b6f20* outItem /* src: GUESS (medium) */, void* queryCtx__p); // sub_1411bae60
    SKD_METHOD unsigned char CheckLineOfSight_1411bb0d0(void* queryData__p, void* queryRef__p, void* expectedObj /* src: GUESS (medium) */, unsigned short expectedWord /* src: GUESS (medium) */, Struct_1411b6f20* outBuf /* src: GUESS (medium) */, void* extraArg__p); // sub_1411bb0d0
    SKD_METHOD unsigned char CheckLineOfSightRadius_1411bb5b0(void* target__p, void* params__p, float scale /* src: GUESS (low) */, void* outA__p, void* outB__p); // sub_1411bb5b0
    SKD_METHOD bool GetNavmeshNormalForLocation(Struct_1411b6f20* b /* src: GUESS (medium) */, unsigned* out /* src: GUESS (medium) */); // sub_1411bc210
    SKD_METHOD unsigned char CheckArc(void* holderRef__p, int flagsA /* src: GUESS (low) */, int flagsB /* src: GUESS (low) */, long long extra0 /* src: GUESS (low) */, long long extra1 /* src: GUESS (low) */, long long extra2 /* src: GUESS (low) */, long long extra3 /* src: GUESS (low) */, long long extra4 /* src: GUESS (low) */); // sub_1411bc7f0
    SKD_METHOD char MakeSimpleRequestFromPath(void* request__p, volatile long** slot /* src: GUESS (medium) */); // sub_1411be3c0
    SKD_METHOD void AdjustPathStartTangent(BSPathingRequest* request /* src: GUESS (medium) */, Struct_1411be520* movement /* src: GUESS (low) */); // sub_1411be520
    SKD_METHOD void AdjustPathEndTangent(BSPathingRequest* request /* src: GUESS (medium) */, Struct_1411be520* path /* src: GUESS (low) */); // sub_1411be5f0
    SKD_METHOD bool BuildStraightPath(float* startPos /* src: GUESS (medium) */, float* goalPos /* src: GUESS (medium) */, BSPathingRequest* request /* src: GUESS (medium) */, void* extraArg__p, Struct_140502030* outList /* src: GUESS (low) */); // sub_1411be8f0
    SKD_METHOD bool FindBestActorLocationFromTriangleEdge(void* edge_ref__p, float t_mid /* src: GUESS (medium) */, float step_dist /* src: GUESS (medium) */, void* result__p); // sub_1411bfa50
    SKD_METHOD unsigned int UpdateSolution(void* aspRequest /* name src: FO4_PDB */, void* aspSolution__p, unsigned int aiCurrentVirtualNodeIndex /* name src: FO4_PDB */, clib::NiPoint3* aCurrentActorLocation__p /* src: FO4_PDB */ /* name src: FO4_PDB */); // sub_1411b92d0
    SKD_METHOD bool ComputeApproximatePathingDistance(float* startPos /* src: GUESS (high) */, float* endPos /* src: GUESS (high) */, clib::BSTArray<void>* navCache /* src: GUESS (low) */, float* outDist /* src: GUESS (high) */, void* outPath__p); // sub_1411ba150
    SKD_METHOD unsigned char BSPathing_PathSmoother_SplitWaterAndLedges(BSPathingRequest* owner /* src: GUESS (medium) */, Struct_1411c7090* solution /* src: GUESS (low) */, void* arg4__p, void* arg5__p, void* arg6__p, void* arg7__p); // sub_1411becf0
    SKD_METHOD bool MakeSimplePathFromPoints(void* nodes__p, void* splineSlot__p); // sub_1411be0f0
};

static_assert(sizeof(BSPathing) == 0x18, "BSPathing layout");
static_assert(offsetof(BSPathing, __vftable_BSTSingletonExplicit_) == 0x08, "BSPathing layout");
