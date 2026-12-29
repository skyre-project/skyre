// BSNavmesh -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmesh/BSNavmesh.cpp, src/shared/pathfinding/BSNavmesh/BSNavmesh_p2.cpp, src/shared/pathfinding/BSNavmesh/BSNavmesh_p3.cpp, src/shared/pathfinding/BSNavmesh/BSNavmesh_p4.cpp, src/shared/pathfinding/BSNavmesh/BSNavmesh_p6.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSNavmeshObstacleUndoData;
struct BSPathingCell;
struct NavMeshKeyTable;
struct BSNavmesh;

struct PathingStreamMasterFileRead;  // classhdr: method type
struct CombatNavmeshEdge;  // classhdr: method type
struct FindTriangleForLocationFilterCheckDeltaZ;  // classhdr: method type
struct BSNavmesh_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNavmesh* self, unsigned int flags);
    /* 001 */ uint32_t (*QNavmeshID)(BSNavmesh* self);
};
static_assert(sizeof(BSNavmesh_vtbl) == 0x10, "BSNavmesh vtable");

struct BSPathingStreamWrite;  // classhdr: method type
struct BSPathingLocation;  // classhdr: method type
struct Struct_1412014f0;  // classhdr: method type
struct BSNavmeshTriHandle;  // classhdr: method type
struct BSNavmesh {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmesh();                        // slot 000
    virtual uint32_t QNavmeshID();                      // slot 001

    // flat union member was: const BSNavmesh_vtbl* vtbl;                   // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad00C;                          // 0C  std::uint32_t
    clib::BSTArray<clib::BSNavmeshVertex> vertices; // 10  BSTArray<BSNavmeshVertex>
    clib::BSTArray<clib::BSNavmeshTriangle> triangles; // 28  BSTArray<BSNavmeshTriangle>
    clib::BSTArray<clib::BSNavmeshEdgeExtraInfo> extraEdgeInfo; // 40  BSTArray<BSNavmeshEdgeExtraInfo>
    clib::BSTArray<clib::BSNavmeshTriangleDoorPortal> doorPortals; // 58  BSTArray<BSNavmeshTriangleDoorPortal>
    clib::BSTArray<clib::BSNavmeshClosedDoorInfo> closedDoors; // 70  BSTArray<BSNavmeshClosedDoorInfo>
    clib::BSTArray<void> coverArray;          // 88  BSTArray<BSNavmeshCoverEdge>
    clib::BSNavmeshGrid meshGrid;             // A0  BSNavmeshGrid
    clib::BSTArray<BSNavmeshObstacleUndoData*> obstacles; // D0  BSTArray<NiPointer<BSNavmeshObstacleUndoData>>
    NavMeshKeyTable* triangleToObstacleMap;   // E8  BSTHashMap<std::uint16_t, NiPointer<BSNavmeshObstacleData>>*  (retail code: NavMeshKeyTable)
    clib::BSTArray<void*> disabledLinksA;     // F0  BSTArray<void*>  // src: FO4_PDB +0xF0 (old: unk0F0)
    BSPathingCell* parentCell;                // 108  BSTSmartPointer<BSPathingCell>
    void* navmeshInfo;                        // 110  // src: FO4_PDB +0x110 (old: unk110)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1411debe0
    SKD_METHOD void DeleteExtraEdgeInfo(unsigned short removeIdx /* src: GUESS (medium) */); // sub_1411df120
    SKD_METHOD void RebuildFilteredIndexList();         // sub_1411df610
    SKD_METHOD long long* GetEdgeVertices(long long* out /* src: GUESS (medium) */, unsigned short tri /* src: GUESS (medium) */, unsigned i /* src: GUESS (medium) */);      // sub_1411df780
    SKD_METHOD bool ResolveAndSetRef(unsigned short key /* src: GUESS (low) */, unsigned id /* src: GUESS (low) */, long long* targetRef /* src: GUESS (medium) */, unsigned short* outFlags /* src: GUESS (low) */, unsigned* outValue /* src: GUESS (low) */); // sub_1411dfcf0
    SKD_METHOD bool GetNeighborFaceAndEdge(unsigned short faceIdx /* src: GUESS (medium) */, unsigned edgeIdx /* src: GUESS (medium) */, long long* outMesh /* src: GUESS (medium) */, unsigned short* outFace /* src: GUESS (medium) */, unsigned* outEdge /* src: GUESS (medium) */); // sub_1411dfdd0
    SKD_METHOD void Read(PathingStreamMasterFileRead* stream /* src: GUESS (high) */); // sub_1411e0480
    SKD_METHOD char AddTrianglesToGrid(unsigned short firstTri /* src: GUESS (medium) */, unsigned short lastTri /* src: GUESS (medium) */); // sub_1411e1af0
    SKD_METHOD char RemoveTrianglesFromGrid(unsigned short firstTri /* src: GUESS (high) */, unsigned short lastTri /* src: GUESS (high) */); // sub_1411e1ee0
    SKD_METHOD void* GetNormal(void* out__p, unsigned short tri); // sub_1411e2320
    SKD_METHOD unsigned short FindTriangleForLocation(unsigned int* query /* src: GUESS (low) */, long long* scoreCtx /* src: GUESS (low) */, float* outBestDist /* src: GUESS (medium) */); // sub_1411e3050
    SKD_METHOD unsigned char FindClosestTriangleForLocation(void* position /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, void* flags /* src: GUESS (low) */); // sub_1411e31d0
    SKD_METHOD bool HasTrackedTarget(void* target /* src: GUESS (low) */); // sub_1411e3850
    SKD_METHOD void IsPointInsideTriangle(unsigned short flags /* src: GUESS (low) */, unsigned int* outId /* src: GUESS (low) */, float* outValue /* src: GUESS (low) */); // sub_1411e38a0
    SKD_METHOD char IsPointInsideTriangle(unsigned short tri_index /* src: GUESS (high) */, unsigned int* ray_point /* src: GUESS (medium) */, long long* callback /* src: GUESS (medium) */, float* ray_dist /* src: GUESS (medium) */); // sub_1411e38d0
    SKD_METHOD long long ComputeTriangleZForLocation(unsigned short triIndex /* src: GUESS (high) */, float* query /* src: GUESS (high) */, float* outHeight /* src: GUESS (high) */); // sub_1411e3a50
    SKD_METHOD long long ComputeNavMeshZForLocation(unsigned int* pos /* src: GUESS (medium) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float* outHeight /* src: GUESS (medium) */);                         // sub_1411e3bc0
    SKD_METHOD int TestTriangleEdgeCrossing(unsigned short triIndex /* src: GUESS (low) */, int skipEdge /* src: GUESS (medium) */, void* segmentStart /* src: GUESS (low) */, void* segmentEnd /* src: GUESS (low) */, void* hitPoint /* src: GUESS (low) */, char* outFlag0 /* src: GUESS (medium) */, char* outFlag1 /* src: GUESS (medium) */); // sub_1411e52c0
    SKD_METHOD __int64 FindInterectingEdge2(int* out /* src: GUESS (medium) */, unsigned short triIndex /* src: GUESS (medium) */, int edgeCount /* src: GUESS (low) */, void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */); // sub_1411e5450
    SKD_METHOD char RemoveObstacle(unsigned long long* key /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */);    // sub_1411e5fa0
    SKD_METHOD char RemoveObstacle(unsigned int index /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */);         // sub_1411e6050
    SKD_METHOD void sub_1411e6410();                    // sub_1411e6410
    SKD_METHOD unsigned RemoveObstacleUndoData(unsigned index /* src: GUESS (medium) */); // sub_1411e6610
    SKD_METHOD bool sub_1411e6810(unsigned short key /* src: GUESS (medium) */, void** outRef /* src: GUESS (medium) */); // sub_1411e6810
    SKD_METHOD char AddClosedDoor(char** handle /* src: GUESS (medium) */, char** objRef /* src: GUESS (medium) */);        // sub_1411e68e0
    SKD_METHOD char RemoveClosedDoor(int wantedResult /* src: GUESS (low) */);        // sub_1411e6bc0
    SKD_METHOD unsigned char GetClosedDoorInfoForTriangle(unsigned short key /* src: GUESS (medium) */, char* list__p /* src: GUESS (medium) */); // sub_1411e6ed0
    SKD_METHOD void CompactEdgeRecords();               // sub_1411e75a0
    SKD_METHOD BSNavmesh* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);        // sub_1411e99f0
    SKD_METHOD unsigned AppendRecord(unsigned* record /* src: GUESS (medium) */); // sub_1411df2c0
    SKD_METHOD bool GetEdgeVertices(unsigned short triangleIndex /* src: GUESS (medium) */, unsigned cornerIndex /* src: GUESS (medium) */, unsigned short* outCorner /* src: GUESS (medium) */, unsigned short* outNextCorner /* src: GUESS (medium) */);         // sub_1411df6e0
    SKD_METHOD unsigned short* GetEdge(unsigned short* out /* src: GUESS (medium) */, unsigned short recordIndex /* src: GUESS (medium) */, unsigned cornerIndex /* src: GUESS (medium) */);                           // sub_1411df730
    SKD_METHOD bool GetEdgeVertices(unsigned short ausTriIndex /* name src: FO4_PDB */, unsigned aiEdgeIndex /* name src: FO4_PDB */, void* apRetVert1__p, void* apRetVert2__p); // sub_1411df7f0
    SKD_METHOD BSNavmesh* Construct();                  // sub_1411dea00
    SKD_METHOD void CollectTrianglesOverlappingObject(float** objRef /* src: GUESS (high) */, float* halfExt /* src: GUESS (medium) */, char* outList /* src: GUESS (high) */); // sub_1411e7b60
    SKD_METHOD void QueryTrianglesForObject(float** objectRef /* src: GUESS (medium) */, float* halfExtents /* src: GUESS (medium) */, char* outList /* src: GUESS (medium) */); // sub_1411e8630
    SKD_METHOD unsigned char GetMatchingEdge(void* arRetOtherEdge__p); // sub_1411e0100
    SKD_METHOD CombatNavmeshEdge* FindOrCreateEntry(unsigned short id /* src: GUESS (high) */, unsigned int kindArg /* src: GUESS (high) */); // sub_1411e4c50
    SKD_METHOD void ClearPortal(uint16_t triIdx /* src: GUESS (medium) */, int32_t edgeIdx /* src: GUESS (medium) */);            // sub_1411e4de0
    SKD_METHOD unsigned int ResetSearchSlots(unsigned short key /* src: GUESS (low) */); // sub_1411e4f60
    SKD_METHOD bool FindClosestTriangleForLocation(float* pos /* src: GUESS (medium) */, FindTriangleForLocationFilterCheckDeltaZ* filter /* src: GUESS (low) */, unsigned short* outIdx /* src: GUESS (medium) */, char* outFlag /* src: GUESS (medium) */); // sub_1411e3200
    SKD_METHOD __int64 sub_1411df430(__int64 context /* src: GUESS (low) */); // sub_1411df430
    SKD_METHOD bool FindRandomPointAroundRadius(float* origin /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, unsigned* outVertex /* src: GUESS (medium) */); // sub_1411e4190
    SKD_METHOD bool FindRandomPointWithinRadius(float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, unsigned* out /* src: GUESS (medium) */); // sub_1411e43d0
    SKD_METHOD void* QNavmeshInfo();                    // sub_1411deea0
    SKD_METHOD void DoClearNavMesh();                   // sub_1411deeb0
    SKD_METHOD void DeleteVertex(uint16_t removedIdx /* src: GUESS (medium) */); // sub_1411df020
    SKD_METHOD bool GetMatchingTri(unsigned short tableIndex /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */, char** outRef /* src: GUESS (medium) */, unsigned short* outValue /* src: GUESS (medium) */); // sub_1411dfa20
    SKD_METHOD bool GetMatchingTri_1411dfbe0(void* key__p, void* outRecord__p); // sub_1411dfbe0
    static SKD_METHOD bool GetMatchingTri_1411dfcc0(void* args__p, void* bounds__p); // sub_1411dfcc0
    SKD_METHOD __int64 Write(BSPathingStreamWrite* archive /* src: GUESS (high) */); // sub_1411e02f0
    SKD_METHOD bool FindPortalTriangles(unsigned* key /* src: GUESS (medium) */, clib::BSScrapArray<void>* scrap /* src: GUESS (medium) */); // sub_1411e0920
    SKD_METHOD bool HasPortalTriangles(int* query /* src: GUESS (medium) */); // sub_1411e0a80
    SKD_METHOD void GetExtraEdgeInfoForTriangles(void* flaggedTris__p, void* outEdges__p); // sub_1411e0c50
    SKD_METHOD void CreateGrid();                       // sub_1411e1040
    SKD_METHOD bool GetBounds(unsigned* dstPosXyz /* src: GUESS (low) */, unsigned* dstAltXyz /* src: GUESS (low) */); // sub_1411e22c0
    SKD_METHOD void GetCircumCenter2D(unsigned short triangle /* src: GUESS (high) */, clib::NiPoint3* centre__p /* src: GUESS (high) */); // sub_1411e2620
    SKD_METHOD char FindClosestOpenEdgeForLocation(float* pos /* src: GUESS (high) */, float radius /* src: GUESS (medium) */, unsigned short* outTriangle /* src: GUESS (medium) */, unsigned* outEdge /* src: GUESS (medium) */, char useAltWindow /* src: GUESS (low) */); // sub_1411e3570
    SKD_METHOD bool IsPointInsideNavmesh(BSPathingLocation* a, FindTriangleForLocationFilterCheckDeltaZ* b); // sub_1411e3880
    SKD_METHOD float* MoveAwayFromEdge(float* out /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */); // sub_1411e45d0
    SKD_METHOD bool DoesSegmentCrossEdge(unsigned short group /* src: GUESS (low) */, unsigned int edgeIndex /* src: GUESS (low) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */); // sub_1411e5e30
    SKD_METHOD unsigned char AddObstacle(void* ctxB__p, void* ctxC__p); // sub_1411e5ef0
    SKD_METHOD unsigned AddObstacleUndoData(BSNavmeshObstacleUndoData* refObj /* src: GUESS (medium) */); // sub_1411e6550
    SKD_METHOD unsigned GetUndoDataIndexForObstacle(unsigned long long* key /* src: GUESS (medium) */); // sub_1411e66f0
    SKD_METHOD Struct_1412014f0* GetTrianglesForGridCell(unsigned int index); // sub_1411e70c0
    SKD_METHOD unsigned GetGridIndicesForTriangle(uint16_t triIdx /* src: GUESS (medium) */, clib::BSScrapArray<void>* scrap /* src: GUESS (medium) */); // sub_1411e71f0
    SKD_METHOD void GetTriangleBounds(float* outMin /* src: GUESS (medium) */, float* outMax /* src: GUESS (medium) */); // sub_1411e0e70
    SKD_METHOD __int64 AddEntry(void* value__p);        // sub_1411df380
    SKD_METHOD uint16_t fk04_UnpackEntrySlotFlags(uint16_t index, uint16_t slot, bool* outFlag1, bool* outFlag2); // sub_1411df5a0
    SKD_METHOD bool GetMatchingEdge_1411e0010(BSNavmeshTriHandle* out /* src: GUESS (medium) */); // sub_1411e0010
    SKD_METHOD int FindDoorPortalIndex(unsigned short id); // sub_1411e02c0
    SKD_METHOD long long Reset(char* context /* src: GUESS (low) */); // sub_1411e0870
    SKD_METHOD unsigned short FindClosestValidTriangle(BSPathingLocation* ctxA /* src: GUESS (low) */, FindTriangleForLocationFilterCheckDeltaZ* ctxB /* src: GUESS (low) */); // sub_1411e2ed0
    SKD_METHOD bool ComputeNavMeshZForLocation_1411e3cc0(void* point__p, __int64* callback /* src: GUESS (low) */, float* outDist /* src: GUESS (medium) */); // sub_1411e3cc0
    SKD_METHOD int GetCellIndexForPoint(const float* point /* src: GUESS (medium) */); // sub_1411e7120
    SKD_METHOD void GetTriangleVertexPointers(uint16_t triIdx, void* out0__p, void* out1__p, void* out2__p); // sub_1411df890
};

static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, _refCount) == 0x08, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, pad00C) == 0x0C, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, extraEdgeInfo) == 0x40, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, doorPortals) == 0x58, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, closedDoors) == 0x70, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, coverArray) == 0x88, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, meshGrid) == 0xA0, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, obstacles) == 0xD0, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, triangleToObstacleMap) == 0xE8, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, disabledLinksA) == 0xF0, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, parentCell) == 0x108, "BSNavmesh layout");
static_assert(offsetof(BSNavmesh, navmeshInfo) == 0x110, "BSNavmesh layout");
