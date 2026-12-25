// hkpWorldCinfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265140), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkAabb.h"
#include "types/hkReferencedObject.h"

struct hkWorldMemoryAvailableWatchDog;
struct hkpCollisionFilter;
struct hkpConvexListFilter;
struct hkpWorldCinfo;

struct hkpWorldCinfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpWorldCinfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpWorldCinfo* self);
    /* 002 */ void (*calcContentStatistics)(hkpWorldCinfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkpWorldCinfo_vtbl) == 0x18, "hkpWorldCinfo vtable");

struct hkpWorldCinfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpWorldCinfo();                    // slot 000

    // flat union member was: const hkpWorldCinfo_vtbl* vtbl;               // classhdr: vtable access

    clib::hkVector4f gravity;                 // 10
    int32_t broadPhaseQuerySize;              // 20
    float contactRestingVelocity;             // 24
    int8_t broadPhaseBorderBehaviour;         // 28
    bool mtPostponeAndSortBroadPhaseBorderCallbacks; // 29
    unsigned char _pad_2A[0x6];
    hkAabb broadPhaseWorldAabb;               // 30
    bool useKdTree;                           // 50
    bool useMultipleTree;                     // 51
    int8_t treeUpdateType;                    // 52
    bool autoUpdateKdTree;                    // 53
    float collisionTolerance;                 // 54
    hkpCollisionFilter* collisionFilter;      // 58
    hkpConvexListFilter* convexListFilter;    // 60
    float expectedMaxLinearVelocity;          // 68
    int32_t sizeOfToiEventQueue;              // 6C
    float expectedMinPsiDeltaTime;            // 70
    unsigned char _pad_74[0x4];
    hkWorldMemoryAvailableWatchDog* memoryWatchDog; // 78
    int32_t broadPhaseNumMarkers;             // 80
    int8_t contactPointGeneration;            // 84
    bool allowToSkipConfirmedCallbacks;       // 85
    bool useHybridBroadphase;                 // 86
    unsigned char _pad_87[0x1];
    float solverTau;                          // 88
    float solverDamp;                         // 8C
    int32_t solverIterations;                 // 90
    int32_t solverMicrosteps;                 // 94
    float maxConstraintViolation;             // 98
    bool forceCoherentConstraintOrderingInSolver; // 9C
    unsigned char _pad_9D[0x3];
    float snapCollisionToConvexEdgeThreshold; // A0
    float snapCollisionToConcaveEdgeThreshold; // A4
    bool enableToiWeldRejection;              // A8
    bool enableDeprecatedWelding;             // A9
    unsigned char _pad_AA[0x2];
    float iterativeLinearCastEarlyOutDistance; // AC
    int32_t iterativeLinearCastMaxIterations; // B0
    uint8_t deactivationNumInactiveFramesSelectFlag0; // B4
    uint8_t deactivationNumInactiveFramesSelectFlag1; // B5
    uint8_t deactivationIntegrateCounter;     // B6
    bool shouldActivateOnRigidBodyTransformChange; // B7
    float deactivationReferenceDistance;      // B8
    float toiCollisionResponseRotateNormal;   // BC
    int32_t maxSectorsPerMidphaseCollideTask; // C0
    int32_t maxSectorsPerNarrowphaseCollideTask; // C4
    bool processToisMultithreaded;            // C8
    unsigned char _pad_C9[0x3];
    int32_t maxEntriesPerToiMidphaseCollideTask; // CC
    int32_t maxEntriesPerToiNarrowphaseCollideTask; // D0
    int32_t maxNumToiCollisionPairsSinglethreaded; // D4
    float numToisTillAllowedPenetrationSimplifiedToi; // D8
    float numToisTillAllowedPenetrationToi;   // DC
    float numToisTillAllowedPenetrationToiHigher; // E0
    float numToisTillAllowedPenetrationToiForced; // E4
    bool enableDeactivation;                  // E8
    int8_t simulationType;                    // E9
    bool enableSimulationIslands;             // EA
    unsigned char _pad_EB[0x1];
    uint32_t minDesiredIslandSize;            // EC
    bool processActionsInSingleThread;        // F0
    bool allowIntegrationOfIslandsWithoutConstraintsInASeparateJob; // F1
    unsigned char _pad_F2[0x2];
    float frameMarkerPsiSnap;                 // F4
    bool fireCollisionCallbacks;              // F8
    unsigned char _pad_F9[0x7];
};

static_assert(sizeof(hkpWorldCinfo) == 0x100, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, memSizeAndFlags) == 0x08, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, referenceCount) == 0x0A, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, gravity) == 0x10, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, broadPhaseQuerySize) == 0x20, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, contactRestingVelocity) == 0x24, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, broadPhaseBorderBehaviour) == 0x28, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, mtPostponeAndSortBroadPhaseBorderCallbacks) == 0x29, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, broadPhaseWorldAabb) == 0x30, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, useKdTree) == 0x50, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, useMultipleTree) == 0x51, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, treeUpdateType) == 0x52, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, autoUpdateKdTree) == 0x53, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, collisionTolerance) == 0x54, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, collisionFilter) == 0x58, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, convexListFilter) == 0x60, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, expectedMaxLinearVelocity) == 0x68, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, sizeOfToiEventQueue) == 0x6C, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, expectedMinPsiDeltaTime) == 0x70, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, memoryWatchDog) == 0x78, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, broadPhaseNumMarkers) == 0x80, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, contactPointGeneration) == 0x84, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, allowToSkipConfirmedCallbacks) == 0x85, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, useHybridBroadphase) == 0x86, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, solverTau) == 0x88, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, solverDamp) == 0x8C, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, solverIterations) == 0x90, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, solverMicrosteps) == 0x94, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, maxConstraintViolation) == 0x98, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, forceCoherentConstraintOrderingInSolver) == 0x9C, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, snapCollisionToConvexEdgeThreshold) == 0xA0, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, snapCollisionToConcaveEdgeThreshold) == 0xA4, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, enableToiWeldRejection) == 0xA8, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, enableDeprecatedWelding) == 0xA9, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, iterativeLinearCastEarlyOutDistance) == 0xAC, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, iterativeLinearCastMaxIterations) == 0xB0, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, deactivationNumInactiveFramesSelectFlag0) == 0xB4, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, deactivationNumInactiveFramesSelectFlag1) == 0xB5, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, deactivationIntegrateCounter) == 0xB6, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, shouldActivateOnRigidBodyTransformChange) == 0xB7, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, deactivationReferenceDistance) == 0xB8, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, toiCollisionResponseRotateNormal) == 0xBC, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, maxSectorsPerMidphaseCollideTask) == 0xC0, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, maxSectorsPerNarrowphaseCollideTask) == 0xC4, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, processToisMultithreaded) == 0xC8, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, maxEntriesPerToiMidphaseCollideTask) == 0xCC, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, maxEntriesPerToiNarrowphaseCollideTask) == 0xD0, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, maxNumToiCollisionPairsSinglethreaded) == 0xD4, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, numToisTillAllowedPenetrationSimplifiedToi) == 0xD8, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, numToisTillAllowedPenetrationToi) == 0xDC, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, numToisTillAllowedPenetrationToiHigher) == 0xE0, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, numToisTillAllowedPenetrationToiForced) == 0xE4, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, enableDeactivation) == 0xE8, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, simulationType) == 0xE9, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, enableSimulationIslands) == 0xEA, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, minDesiredIslandSize) == 0xEC, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, processActionsInSingleThread) == 0xF0, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob) == 0xF1, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, frameMarkerPsiSnap) == 0xF4, "hkpWorldCinfo layout");
static_assert(offsetof(hkpWorldCinfo, fireCollisionCallbacks) == 0xF8, "hkpWorldCinfo layout");
