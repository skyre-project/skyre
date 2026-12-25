// bhkWorldCinfo -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkWorldCinfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct hkpCollisionFilter;
struct bhkWorldCinfo;

struct bhkWorldCinfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkWorldCinfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(bhkWorldCinfo* self);
    /* 002 */ void (*calcContentStatistics)(bhkWorldCinfo* self, void* collector, void* class_);
};
static_assert(sizeof(bhkWorldCinfo_vtbl) == 0x18, "bhkWorldCinfo vtable");

struct bhkWorldCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkWorldCinfo();                    // slot 000
    virtual void* getClassType();                       // slot 001
    virtual void calcContentStatistics(void* collector, void* class_); // slot 002

    // flat union member was: const bhkWorldCinfo_vtbl* vtbl;               // classhdr: vtable access

    uint16_t memSizeAndFlags;                 // 08  std::uint16_t
    int16_t referenceCount;                   // 0A  volatile mutable std::int16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    unsigned char gravity[0x10];                       // 10  hkVector4
    int32_t broadPhaseQuerySize;              // 20  std::int32_t
    float contactRestingVelocity;             // 24
    int8_t broadPhaseBorderBehaviour;         // 28  REX::TEnumSet<BroadPhaseBorderBehaviour, std::int8_t>
    bool mtPostponeAndSortBroadPhaseBorderCallbacks; // 29
    uint16_t pad02A;                          // 2A  std::uint16_t
    uint32_t pad02C;                          // 2C  std::uint32_t
    unsigned char broadPhaseWorldAabb[0x20];           // 30  hkAabb
    bool useKdTree;                           // 50
    bool useMultipleTree;                     // 51
    int8_t treeUpdateType;                    // 52  REX::TEnumSet<TreeUpdateType, std::int8_t>
    bool autoUpdateKdTree;                    // 53
    float collisionTolerance;                 // 54
    hkpCollisionFilter* collisionFilter;      // 58  hkRefPtr<hkpCollisionFilter>
    unsigned char convexListFilter[0x4];              // 60  hkRefPtr<hkpConvexListFilter>
    float expectedMaxLinearVelocity;          // 64
    int32_t sizeOfToiEventQueue;              // 68  std::int32_t
    float expectedMinPsiDeltaTime;            // 6C
    void* memoryWatchDog;                     // 70  hkRefPtr<hkWorldMemoryAvailableWatchDog>
    uint64_t unk78;                           // 78  std::uint64_t
    int32_t broadPhaseNumMarkers;             // 80  std::int32_t
    int8_t contactPointGeneration;            // 84  REX::TEnumSet<ContactPointGeneration, std::int8_t>
    bool allowToSkipConfirmedCallbacks;       // 85
    bool useHybridBroadphase;                 // 86
    uint8_t pad087;                           // 87  std::uint8_t
    float solverTau;                          // 88
    float solverDamp;                         // 8C
    int32_t solverIterations;                 // 90  std::int32_t
    int32_t solverMicrosteps;                 // 94  std::int32_t
    float maxConstraintViolation;             // 98
    bool forceCoherentConstraintOrderingInSolver; // 9C
    uint8_t pad09D;                           // 9D  std::uint8_t
    uint16_t pad09E;                          // 9E  std::uint16_t
    float snapCollisionToConvexEdgeThreshold; // A0
    float snapCollisionToConcaveEdgeThreshold; // A4
    bool enableToiWeldRejection;              // A8
    bool enableDeprecatedWelding;             // A9
    uint16_t pad0AA;                          // AA  std::uint16_t
    float iterativeLinearCastEarlyOutDistance; // AC
    int32_t iterativeLinearCastMaxIterations; // B0  std::int32_t
    uint8_t deactivationNumInactiveFramesSelectFlag0; // B4  std::uint8_t
    uint8_t deactivationNumInactiveFramesSelectFlag1; // B5  std::uint8_t
    uint8_t deactivationIntegrateCounter;     // B6  std::uint8_t
    bool shouldActivateOnRigidBodyTransformChange; // B7
    float deactivationReferenceDistance;      // B8
    float toiCollisionResponseRotateNormal;   // BC
    int32_t maxSectorsPerMidphaseCollideTask; // C0  std::int32_t
    int32_t maxSectorsPerNarrowphaseCollideTask; // C4  std::int32_t
    bool processToisMultithreaded;            // C8
    uint8_t pad0C9;                           // C9  std::uint8_t
    uint16_t pad0CA;                          // CA  std::uint16_t
    int32_t maxEntriesPerToiMidphaseCollideTask; // CC  std::int32_t
    int32_t maxEntriesPerToiNarrowphaseCollideTask; // D0  std::int32_t
    int32_t maxNumToiCollisionPairsSinglethreaded; // D4  std::int32_t
    float numToisTillAllowedPenetrationSimplifiedToi; // D8
    float numToisTillAllowedPenetrationToi;   // DC
    float numToisTillAllowedPenetrationToiHigher; // E0
    float numToisTillAllowedPenetrationToiForced; // E4
    bool enableDeactivation;                  // E8
    int8_t simulationType;                    // E9  REX::TEnumSet<SimulationType, std::int8_t>
    bool enableSimulationIslands;             // EA
    uint8_t pad0EB;                           // EB  std::uint8_t
    uint32_t minDesiredIslandSize;            // EC  std::uint32_t
    bool processActionsInSingleThread;        // F0
    bool allowIntegrationOfIslandsWithoutConstraintsInASeparateJob; // F1
    uint16_t pad0F2;                          // F2  std::uint16_t
    float frameMarkerPsiSnap;                 // F4
    bool fireCollisionCallbacks;              // F8
    uint8_t pad0F9;                           // F9  std::uint8_t
    uint16_t pad0FA;                          // FA  std::uint16_t
    uint32_t pad0FC;                          // FC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkWorldCinfo* DeletingDtor(int flags /* src: GUESS (low) */);       // sub_1402d3a40
    SKD_METHOD bhkWorldCinfo* Construct();              // sub_141048aa0
};

static_assert(sizeof(bhkWorldCinfo) == 0x100, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, memSizeAndFlags) == 0x08, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, referenceCount) == 0x0A, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad0C) == 0x0C, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, gravity) == 0x10, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, broadPhaseQuerySize) == 0x20, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, contactRestingVelocity) == 0x24, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, broadPhaseBorderBehaviour) == 0x28, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, mtPostponeAndSortBroadPhaseBorderCallbacks) == 0x29, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad02A) == 0x2A, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad02C) == 0x2C, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, broadPhaseWorldAabb) == 0x30, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, useKdTree) == 0x50, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, useMultipleTree) == 0x51, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, treeUpdateType) == 0x52, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, autoUpdateKdTree) == 0x53, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, collisionTolerance) == 0x54, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, collisionFilter) == 0x58, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, convexListFilter) == 0x60, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, expectedMaxLinearVelocity) == 0x64, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, sizeOfToiEventQueue) == 0x68, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, expectedMinPsiDeltaTime) == 0x6C, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, memoryWatchDog) == 0x70, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, unk78) == 0x78, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, broadPhaseNumMarkers) == 0x80, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, contactPointGeneration) == 0x84, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, allowToSkipConfirmedCallbacks) == 0x85, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, useHybridBroadphase) == 0x86, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad087) == 0x87, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, solverTau) == 0x88, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, solverDamp) == 0x8C, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, solverIterations) == 0x90, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, solverMicrosteps) == 0x94, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, maxConstraintViolation) == 0x98, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, forceCoherentConstraintOrderingInSolver) == 0x9C, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad09D) == 0x9D, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad09E) == 0x9E, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, snapCollisionToConvexEdgeThreshold) == 0xA0, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, snapCollisionToConcaveEdgeThreshold) == 0xA4, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, enableToiWeldRejection) == 0xA8, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, enableDeprecatedWelding) == 0xA9, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad0AA) == 0xAA, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, iterativeLinearCastEarlyOutDistance) == 0xAC, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, iterativeLinearCastMaxIterations) == 0xB0, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, deactivationNumInactiveFramesSelectFlag0) == 0xB4, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, deactivationNumInactiveFramesSelectFlag1) == 0xB5, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, deactivationIntegrateCounter) == 0xB6, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, shouldActivateOnRigidBodyTransformChange) == 0xB7, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, deactivationReferenceDistance) == 0xB8, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, toiCollisionResponseRotateNormal) == 0xBC, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, maxSectorsPerMidphaseCollideTask) == 0xC0, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, maxSectorsPerNarrowphaseCollideTask) == 0xC4, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, processToisMultithreaded) == 0xC8, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad0C9) == 0xC9, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad0CA) == 0xCA, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, maxEntriesPerToiMidphaseCollideTask) == 0xCC, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, maxEntriesPerToiNarrowphaseCollideTask) == 0xD0, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, maxNumToiCollisionPairsSinglethreaded) == 0xD4, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, numToisTillAllowedPenetrationSimplifiedToi) == 0xD8, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, numToisTillAllowedPenetrationToi) == 0xDC, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, numToisTillAllowedPenetrationToiHigher) == 0xE0, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, numToisTillAllowedPenetrationToiForced) == 0xE4, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, enableDeactivation) == 0xE8, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, simulationType) == 0xE9, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, enableSimulationIslands) == 0xEA, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad0EB) == 0xEB, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, minDesiredIslandSize) == 0xEC, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, processActionsInSingleThread) == 0xF0, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob) == 0xF1, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad0F2) == 0xF2, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, frameMarkerPsiSnap) == 0xF4, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, fireCollisionCallbacks) == 0xF8, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad0F9) == 0xF9, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad0FA) == 0xFA, "bhkWorldCinfo layout");
static_assert(offsetof(bhkWorldCinfo, pad0FC) == 0xFC, "bhkWorldCinfo layout");
