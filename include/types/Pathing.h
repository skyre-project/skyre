// Pathing -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/Pathing/Pathing.cpp, src/shared/pathfinding/Pathing/Pathing_p2.cpp, src/shared/pathfinding/Pathing/Pathing_p3.cpp, src/shared/pathfinding/Pathing/Pathing_p4.cpp, src/shared/pathfinding/Pathing/Pathing_p5.cpp, src/shared/pathfinding/Pathing/Pathing_p6.cpp, src/shared/pathfinding/Pathing/Pathing_p9.cpp, src/shared/pathfinding/Pathing/Pathing_p7.cpp, src/shared/pathfinding/Pathing/Pathing_p8.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPathingSolution;
struct IMovementPlayIdleResult;
struct MovementArbitrationAverageFloat;
struct MovementArbitrationMaxWeightParameters;
struct MovementArbitrationMaxWeightPoint;
struct MovementArbitrationVectorAdd;
struct MovementMessageBlocked;
struct NiAVObject;
struct PathingCell;
struct Pathing;

struct FindTriangleForLocationFilterCheckDeltaZ;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct Struct_1411b6f20;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct PathingQueryObject;  // classhdr: method type
struct Struct_1402c31f0;  // classhdr: method type
struct Struct_1404dcf90;  // classhdr: method type
struct PathingSpace;  // classhdr: method type
struct PathingDoor;  // classhdr: method type
struct Struct_141207fd0;  // classhdr: method type
struct PathingRequest;  // classhdr: method type
struct Struct_1411c7090;  // classhdr: method type
struct PathSmootherRayCastUsePreferredTris;  // classhdr: method type
struct IPathSmootherRayCast;  // classhdr: method type
struct PathingLockData;  // classhdr: method type
struct Struct_14036d610;  // classhdr: method type
struct Struct_1408dc9d0;  // classhdr: method type
struct Opaque_1411bb220_filter1;  // classhdr: method type
struct Opaque_1411bb220_filter2;  // classhdr: method type
struct Struct_1411bb8d0;  // classhdr: method type
struct Struct_141203070;  // classhdr: method type
struct Pathing_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Pathing* self, unsigned int flags);
    /* 001 */ void* (*GetPotentialNavMeshInfoForLocation)(Pathing* self, PathingCell* cell);
    /* 002 */ bool (*GetAllLoadedNavmeshes1)(Pathing* self, void* retNavMeshes);
    /* 003 */ bool (*GetAllLoadedNavmeshes2)(Pathing* self, void* retNavMeshes);
    /* 004 */ bool (*GetAllLoadedNavmeshes3)(Pathing* self, void* retNavMeshes);
    /* 005 */ bool (*GetAllLoadedNavmeshes4)(Pathing* self, void* retNavMeshes);
    /* 006 */ bool (*GetAllLoadedNavmeshes5)(Pathing* self, void* retNavMeshes);
    /* 007 */ uint32_t (*GetSelectedDebugRef)(Pathing* self);
    /* 008 */ bool (*GetPathingDoorFromCollision)(Pathing* self, NiAVObject* object, void* retDoor);
};
static_assert(sizeof(Pathing_vtbl) == 0x48, "Pathing vtable");

struct BSPathing;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Struct_1411b6600;  // classhdr: method type
struct Struct_1404dd070;  // classhdr: method type
struct Struct_1404dab30;  // classhdr: method type
struct Pathing {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Pathing();                          // slot 000
    virtual SKD_METHOD long long GetPotentialNavMeshInfoForLocation(PathingCell* cell /* src: GUESS (high) */); // slot 001  sub_1404d7740
    virtual SKD_METHOD char GetAllLoadedNavmeshes1(unsigned long long retNavMeshesArg /* src: GUESS (medium) */); // slot 002  sub_1404d7080
    virtual SKD_METHOD char GetAllLoadedNavmeshes2(long long retNavMeshes /* src: GUESS (medium) */); // slot 003  sub_1404d6fd0
    virtual SKD_METHOD char GetAllLoadedNavmeshes3(unsigned long long navmeshArg /* src: GUESS (low) */); // slot 004  sub_1404d6f20
    virtual SKD_METHOD char GetAllLoadedNavmeshes4(long long retNavMeshes /* src: GUESS (high) (matches COMMONLIB retNavMeshes parameter) */); // slot 005  sub_1404d6e70
    virtual SKD_METHOD char GetAllLoadedNavmeshes5(long long a2 /* src: GUESS (medium) */); // slot 006  sub_1404d6dc0
    virtual SKD_METHOD unsigned GetSelectedDebugRef();  // slot 007  sub_1404d7130
    virtual bool GetPathingDoorFromCollision(NiAVObject* object, void* retDoor); // slot 008

    // flat union member was: const Pathing_vtbl* vtbl;                     // classhdr: vtable access

    void* __vftable_BSTSingletonExplicit_;    // 08
    unsigned char _pad_10[0x8];
    void* __vftable_BSPathingCellManager_;    // 18
    void* __vftable_BSTEventSink_;            // 20
    void* __vftable_BSTSingletonSDM_;         // 28
    MovementArbitrationVectorAdd* vectorAdd;  // 30  BSTSmartPointer<MovementArbitrationVectorAdd>
    MovementArbitrationAverageFloat* floatAverage; // 38  BSTSmartPointer<MovementArbitrationAverageFloat>
    MovementArbitrationMaxWeightPoint* vectorMaxWeight; // 40  BSTSmartPointer<MovementArbitrationMaxWeightPoint>
    MovementArbitrationMaxWeightParameters* parametersMaxWeight; // 48  BSTSmartPointer<MovementArbitrationMaxWeightParameters>
    MovementMessageBlocked* movementBlockedMessage; // 50  BSTSmartPointer<MovementMessageBlocked>
    IMovementPlayIdleResult* nullPlayIdleResult; // 58  BSTSmartPointer<IMovementPlayIdleResult>
    BSPathingSolution* emptySolution;         // 60  BSTSmartPointer<BSPathingSolution>
    clib::BSSpinLock cellCacheLock;           // 68  BSSpinLock
    clib::BSTScatterTable loadedCells;        // 70  BSTHashMap<PathingCellInfo, BSTSmartPointer<PathingCell>>
    clib::BSTArray<void> recentCells;         // A0  BSTArray<BSTTuple<std::uint64_t, BSTSmartPointer<PathingCell>>>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool FindClosestPointOnNavmesh(void* aspCell /* name src: FO4_PDB */, void* arLocation /* name src: FO4_PDB */, FindTriangleForLocationFilterCheckDeltaZ* arFilter /* name src: FO4_PDB */, float* arRetPt /* name src: FO4_PDB */); // sub_1404d79f0
    SKD_METHOD bool IsCloseTo(float* loc1 /* src: GUESS (high) COMMONLIB a_loc1 */, char** cell1 /* src: GUESS (high) COMMONLIB a_cell1 */, float* loc2 /* src: GUESS (high) COMMONLIB a_loc2 */, char** cell2 /* src: GUESS (high) COMMONLIB a_cell2 */, float tolerance /* src: GUESS (high) COMMONLIB a_tolerance */); // sub_1404da620
    SKD_METHOD void FindConnectedNavmeshesForLocation5(char* location /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, long long navMeshesOut /* src: GUESS (medium) */); // sub_1404da7d0
    SKD_METHOD void FindConnectedNavmeshesForLocation3(char* location /* src: GUESS (medium) */, float radius /* src: GUESS (high) */, long long navMeshesOut /* src: GUESS (medium) */); // sub_1404da8f0
    SKD_METHOD float GetWaterHeight(void* location /* src: GUESS (medium) */); // sub_1404da980
    SKD_METHOD unsigned int GetPathingCell(float* location /* src: GUESS (high) */, long long* recordHandle /* src: GUESS (medium) */, long long* cellOut /* src: GUESS (medium) */);           // sub_1404dad80
    SKD_METHOD BSEventNotifyControl ProcessEvent(void* evt__p);          // sub_1404dbad0
    SKD_METHOD Pathing* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_1404df070
    SKD_METHOD bool GetPathingCell(void* b, TESObjectCELL* cell /* src: GUESS (high) */, TESWorldSpace* worldSpace /* src: GUESS (high) */, void* e); // sub_1404db070
    SKD_METHOD void* MakePathingLocation(Struct_1411b6f20* result /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */); // sub_1404d7280
    SKD_METHOD void* MakePathingLocation(void* out /* src: GUESS (medium) */, void* locationData /* src: GUESS (low) */, TESForm* form /* src: GUESS (medium) */); // sub_1404d74c0
    SKD_METHOD void FindClosePoint(PathingQueryObject** queryPoint /* src: GUESS (low) */, float* outPoint /* src: GUESS (medium) */);   // sub_1404d7d70
    SKD_METHOD unsigned char FindClosePointViaNavMesh(PathingQueryObject** managerHandle /* src: GUESS (medium) (deref gives manager) */, unsigned* queryPoint /* src: GUESS (medium) (3 floats written) */); // sub_1404d7ec0
    SKD_METHOD unsigned char FindSafeStraightLinePathPoint(void** request /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */); // sub_1404d8200
    SKD_METHOD unsigned char FindSafeStraightLinePathPoint(TESObjectREFR* startRef /* src: GUESS (medium) */, TESObjectREFR* goalRef /* src: GUESS (medium) */, float padding /* src: GUESS (low) */, void* outPath /* src: GUESS (low) */); // sub_1404d8700
    SKD_METHOD float BuildTeleportDoorPath(float* start /* src: GUESS (medium) */, float* goal /* src: GUESS (medium) */, float cost /* src: GUESS (medium) */, long long cb /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */); // sub_1404d9a50
    SKD_METHOD unsigned char FindFirstDoorToGoal(unsigned* startPos /* src: GUESS (low) */, unsigned* goalPos /* src: GUESS (low) */, long long callbackData /* src: GUESS (low) */, unsigned* outHandle, unsigned flags, float* outDist); // sub_1404d9fd0
    SKD_METHOD unsigned long long FindTeleportDoorsForLocation(TESWorldSpace* form /* src: GUESS (low) */, void* target /* src: GUESS (low) */, float radius /* src: GUESS (low) */, Struct_1402c31f0* owner /* src: GUESS (low) */); // sub_1404da410
    SKD_METHOD bool ComputeLowPathDistance(void* position /* src: GUESS (low) */, void* filter /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */); // sub_1404da4d0
    SKD_METHOD bool GetNavMeshZForLocation(void* key /* src: GUESS (medium) */, TESObjectCELL* lookupA /* src: GUESS (low) */, TESWorldSpace* lookupB /* src: GUESS (low) */, void* out /* src: GUESS (medium) */); // sub_1404da580
    SKD_METHOD bool FindConnectedNavmeshes(Struct_1404dcf90* ctx /* src: GUESS (low) */, long long value /* src: GUESS (low) */); // sub_1404daaa0
    SKD_METHOD char GetPathingCell(TESObjectCELL* cell /* src: GUESS (medium) */, long long outParam /* src: GUESS (low) */);     // sub_1404daf00
    __declspec(noinline) bool GetPathingCell(int* arCellInfo /* name src: FO4_PDB */, long long* aspRetCell /* name src: FO4_PDB */);          // sub_1404db240
    SKD_METHOD PathingSpace* MakePathingSpace(unsigned key /* src: GUESS (medium) lookup key */, volatile long** outEntry /* src: GUESS (medium) refcounted out-pointer */); // sub_1404db5d0
    SKD_METHOD PathingDoor* MakePathingDoor(unsigned int arg /* src: GUESS (low) */); // sub_1404db760
    SKD_METHOD void* MakePathingLocation(void* out /* src: GUESS (medium) */, void* pos /* src: GUESS (low) */, TESObjectCELL* dir /* src: GUESS (low) */, TESWorldSpace* flags /* src: GUESS (low) */);          // sub_1404d75a0
    SKD_METHOD bool FindPointOnNavMesh(TESWorldSpace* auxA /* src: GUESS (low) */, TESObjectCELL* auxB /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */);         // sub_1404d7ac0
    SKD_METHOD unsigned char GetPathingCell(TESObjectREFR* obj, void* callbackData /* src: GUESS (low) */); // sub_1404dae30
    SKD_METHOD bool CheckSphere(char* centreRef /* src: GUESS (medium) (points at the three float centre coordinates) */, float radius /* src: GUESS (high) (xmm2, forwarded to the query) */); // sub_1411be080
    SKD_METHOD bool DoAABBsOverlap(float* boxAMax /* src: GUESS (high) */, float* boxAMin /* src: GUESS (high) */, float* boxBMin /* src: GUESS (high) */, float* boxBMax /* src: GUESS (high) */); // sub_1411bc2c0
    SKD_METHOD bool FindValidPositionOnNavmesh(void* queryPos /* src: GUESS (low) */, void* pathSrc /* src: GUESS (low) */, float* outPos /* src: GUESS (medium) */); // sub_1404d7910
    SKD_METHOD BSPathing* Construct();                  // sub_1404d6b80
    SKD_METHOD void* MakePathingLocation_1404d71a0(void* out__p, Actor* key); // sub_1404d71a0
    SKD_METHOD long long MakePathingLocation_1404d7630(long long outHandle /* src: GUESS (medium) */, float* pos /* src: GUESS (high) */); // sub_1404d7630
    SKD_METHOD long long GetPotentialNavMeshInfoForActorLocation(TESObjectREFR* pActor /* name src: FO4_PDB */); // sub_1404d7880
    SKD_METHOD Struct_1411b6600* FindClosestReachableLocation(Struct_1411b6600* outVec /* src: GUESS (high) */, char* ref1 /* src: GUESS (medium) */, Struct_1411b6f20* ref2 /* src: GUESS (medium) */, float radius /* src: GUESS (low) */); // sub_1404d8a20
    SKD_METHOD unsigned int GetCoverPoints(float** requestHolder /* src: GUESS (low) */, clib::BSScrapArray<void>* coverOutput /* src: GUESS (low) */); // sub_1404d8cc0
    SKD_METHOD void FindConnectedNavmeshesForLocation(void* location__p, float radius /* src: GUESS (high) */, void* navMeshesOut /* src: GUESS (medium) */); // sub_1404da740
    SKD_METHOD void FindConnectedNavmeshesForLocation_1404da860(void* location__p, float radius /* src: GUESS (high) */, long long navMeshOutput /* src: GUESS (low) */); // sub_1404da860
    SKD_METHOD bool FindConnectedNavmeshes_1404daa70(Struct_1404dd070* target /* src: GUESS (low) */, long long key /* src: GUESS (low) */); // sub_1404daa70
    SKD_METHOD char CheckNavmeshesConnected(Struct_1404dab30* lhs /* src: GUESS (medium) */, void* rhs /* src: GUESS (medium) */); // sub_1404dac70
    __declspec(noinline) bool GetPathingCell_1404dafd0(float* pos, void* unk3__p, long long* outParam); // sub_1404dafd0
    SKD_METHOD bool GetPathingCell_1404db170(float* pos /* src: GUESS (medium) */, long long* outParam /* src: GUESS (low) */); // sub_1404db170
    SKD_METHOD PathingDoor* MakePathingDoor_1404db6f0(void* request__p); // sub_1404db6f0
    SKD_METHOD char GetPathingDoorFromCollision_1404db7e0(NiAVObject* object /* src: GUESS (high) */, long long* retDoor /* src: GUESS (high) */); // sub_1404db7e0
    SKD_METHOD char* Construct_1404d6d20();             // sub_1404d6d20
    SKD_METHOD long long GetPotentialNavMeshInfoForLocation_1404d77c0(TESObjectCELL* apCell /* name src: FO4_PDB */); // sub_1404d77c0
    SKD_METHOD bool CompareWrappedObjects(void* a2__p, void* a3__p); // sub_1404dab30
    SKD_METHOD bool FindClosestLocationForSphere(void* loc__p, float radius /* src: GUESS (medium) */, float maxDist /* src: GUESS (medium) */, void* outLoc__p, void* user__p, bool flagA /* src: GUESS (low) */); // sub_1404db8d0
};

static_assert(sizeof(Pathing) == 0xB8, "Pathing layout");
static_assert(offsetof(Pathing, __vftable_BSTSingletonExplicit_) == 0x08, "Pathing layout");
static_assert(offsetof(Pathing, __vftable_BSPathingCellManager_) == 0x18, "Pathing layout");
static_assert(offsetof(Pathing, __vftable_BSTEventSink_) == 0x20, "Pathing layout");
static_assert(offsetof(Pathing, __vftable_BSTSingletonSDM_) == 0x28, "Pathing layout");
static_assert(offsetof(Pathing, vectorAdd) == 0x30, "Pathing layout");
static_assert(offsetof(Pathing, floatAverage) == 0x38, "Pathing layout");
static_assert(offsetof(Pathing, vectorMaxWeight) == 0x40, "Pathing layout");
static_assert(offsetof(Pathing, parametersMaxWeight) == 0x48, "Pathing layout");
static_assert(offsetof(Pathing, movementBlockedMessage) == 0x50, "Pathing layout");
static_assert(offsetof(Pathing, nullPlayIdleResult) == 0x58, "Pathing layout");
static_assert(offsetof(Pathing, emptySolution) == 0x60, "Pathing layout");
static_assert(offsetof(Pathing, cellCacheLock) == 0x68, "Pathing layout");
static_assert(offsetof(Pathing, loadedCells) == 0x70, "Pathing layout");
static_assert(offsetof(Pathing, recentCells) == 0xA0, "Pathing layout");
