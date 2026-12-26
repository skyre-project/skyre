// BSPathingSearchRayCast -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPathingSearchRayCast/BSPathingSearchRayCast.cpp, src/game/misc/BSPathingSearchRayCast/BSPathingSearchRayCast_p2.cpp, src/game/misc/BSPathingSearchRayCast/BSPathingSearchRayCast_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct hkpClosestRayHitCollector;
struct BSPathingSearchRayCast;

struct Struct_14123fe30;  // classhdr: method type
struct Opaque_141240f30_elems__p;  // classhdr: method type
struct BSPathingSearchRayCast_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BSPathingSearchRayCast_vtbl) == 0x8, "BSPathingSearchRayCast vtable");

struct BSPathingSearchRayCast {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingSearchRayCast();           // slot 000

    // flat union member was: const BSPathingSearchRayCast_vtbl* vtbl;      // classhdr: vtable access

    uint8_t startLocation[48];                // 08  std::uint8_t [0x30]  // src: FO4_PDB (confidence: high) BSPathingSearchRayCast::StartLocation (old: unk08)
    float goalLocation;                       // 38  // src: FO4_PDB (confidence: high) BSPathingSearchRayCast::GoalLocation (second pathing location, constructed and destroyed after the start one)
    float goalLocationLocationY;              // 3C  // src: FO4_PDB (confidence: high) BSPathingSearchRayCast::GoalLocation.Location.y (y of the goal point inside the second location)
    float goalLocationLocationZ;              // 40  // src: FO4_PDB (confidence: high) BSPathingSearchRayCast::GoalLocation.Location.z (z of the goal point, merged into the bounds after y)
    unsigned char _pad_44[0x24];
    void* request;                            // 68  // src: FO4_PDB +0x68 (old: unk68)
    int32_t type;                             // 70  std::int32_t  // src: FO4_PDB +0x70 (old: unk70)
    float boundsMinX;                         // 74  // src: FO4_PDB +0x74 (old: unk74)
    float boundsMinY;                         // 78  // src: FO4_PDB +0x78 (old: unk78)
    float boundsMinZ;                         // 7C  // src: FO4_PDB +0x7C (old: unk7C)
    float boundsMaxX;                         // 80  // src: FO4_PDB +0x80 (old: unk80)
    float boundsMaxY;                         // 84  // src: FO4_PDB +0x84 (old: unk84)
    float boundsMaxZ;                         // 88  // src: FO4_PDB +0x88 (old: unk88)
    float actorRadius;                        // 8C  // src: FO4_PDB +0x8C (old: unk8C)
    uint64_t aabbCacheBuffer;                 // 90  std::uint64_t  // src: GUESS (confidence: high) (temporary block sized by getAabbCacheSize, freed by ReleaseBuffers)
    uint32_t aabbCacheSize;                   // 98  std::uint32_t  // src: GUESS (confidence: high) (set from getAabbCacheSize, sizes the block on free)
    unsigned char _pad_9C[0x4];
    uint64_t havokWorld;                      // A0  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathingSearchRayCast::pHavokWorld (set from the cell's physics world and used by PickObject in both games)
    uint64_t pickData;                        // A8  std::uint64_t  // src: FO4_PDB (confidence: high) BSPathingSearchRayCast::pPickData (pick data built in InitRayCasts and passed to PickObject in both games)
    hkpClosestRayHitCollector* hitCollector;  // B0  (retail code: hkpClosestRayHitCollector)  // src: GUESS (confidence: high) (typed hkpClosestRayHitCollector, linked into the pick data)
    uint32_t rayCastCount;                    // B8  std::uint32_t  // src: GUESS (confidence: high) (zeroed by BuildPath and incremented for every ray set up)
    uint32_t maxStep;                         // BC  std::uint32_t  // src: FO4_PDB +0xBC (old: unkBC)
    uint32_t maxJump;                         // C0  std::uint32_t  // src: FO4_PDB +0xC0 (old: unkC0)
    unsigned char _pad_C4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathingSearchRayCast* Construct();           // sub_14123fd30
    SKD_METHOD long long Destruct();                    // sub_14123fdd0
    SKD_METHOD unsigned BuildPath(Struct_14123fe30* request /* src: GUESS (medium) */, char* result /* src: GUESS (medium) */); // sub_14123fe30
    SKD_METHOD bool RayCastRecurse(const float* startPt /* src: GUESS (medium) */, const float* endPt /* src: GUESS (medium) */);     // sub_141240830
    SKD_METHOD __int64 ComputeBounds(Opaque_141240f30_elems__p* elems__p /* src: GUESS (medium) */); // sub_141240f30
    SKD_METHOD BSPathingSearchRayCast* DeletingDtor(char freeMemory /* src: GUESS (medium) */);       // sub_141241310
    SKD_METHOD void PerformRayCast();                   // sub_141240310
    SKD_METHOD char Init();                             // sub_141240560
    SKD_METHOD void ReleaseBuffers();                   // sub_141240710
    SKD_METHOD bool SetupRay(float* origin /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */); // sub_141240df0
    SKD_METHOD long long ReleaseBuffer();               // sub_1412404c0
    SKD_METHOD bool RayCast(const float* startPt /* src: GUESS (medium) */, const float* endPt /* src: GUESS (medium) */, float* hitPt /* src: GUESS (medium) */);              // sub_141240a20
    static SKD_METHOD __int64 RemoveDebugGeometry();    // sub_1412410c0
    static SKD_METHOD void* CreateDebugGeometryRoot();  // sub_141241130
    static SKD_METHOD long long UpdateAndAttachDebugGeometry(); // sub_141241220
};

static_assert(sizeof(BSPathingSearchRayCast) == 0xC8, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, startLocation) == 0x08, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, goalLocation) == 0x38, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, goalLocationLocationY) == 0x3C, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, goalLocationLocationZ) == 0x40, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, request) == 0x68, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, type) == 0x70, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, boundsMinX) == 0x74, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, boundsMinY) == 0x78, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, boundsMinZ) == 0x7C, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, boundsMaxX) == 0x80, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, boundsMaxY) == 0x84, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, boundsMaxZ) == 0x88, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, actorRadius) == 0x8C, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, aabbCacheBuffer) == 0x90, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, aabbCacheSize) == 0x98, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, havokWorld) == 0xA0, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, pickData) == 0xA8, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, hitCollector) == 0xB0, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, rayCastCount) == 0xB8, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, maxStep) == 0xBC, "BSPathingSearchRayCast layout");
static_assert(offsetof(BSPathingSearchRayCast, maxJump) == 0xC0, "BSPathingSearchRayCast layout");
