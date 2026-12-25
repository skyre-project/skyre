// hkpSimulationIsland -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct hkpConstraintInstance;
struct hkpWorld;
struct hkpSimulationIsland;

struct hkpSimulationIsland_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSimulationIsland* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSimulationIsland* self);
    /* 002 */ void (*calcContentStatistics)(hkpSimulationIsland* self, void* collector, void* class_);
    /* 003 */ void (*addConstraintToCriticalLockedIsland)(hkpSimulationIsland* self, hkpConstraintInstance* constraint);
    /* 004 */ void (*removeConstraintFromCriticalLockedIsland)(hkpSimulationIsland* self, hkpConstraintInstance* constraint);
    /* 005 */ void (*addCallbackRequest)(hkpSimulationIsland* self, hkpConstraintInstance* constraint, int32_t request);
    /* 006 */ void (*checkAccessRw)(hkpSimulationIsland* self);
};
static_assert(sizeof(hkpSimulationIsland_vtbl) == 0x38, "hkpSimulationIsland vtable");

struct hkpSimulationIsland {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSimulationIsland();              // slot 000
    virtual void* getClassType();                       // slot 001
    virtual void calcContentStatistics(void* collector, void* class_); // slot 002
    virtual void addConstraintToCriticalLockedIsland(hkpConstraintInstance* constraint); // slot 003
    virtual void removeConstraintFromCriticalLockedIsland(hkpConstraintInstance* constraint); // slot 004
    virtual void addCallbackRequest(hkpConstraintInstance* constraint, int32_t request); // slot 005
    virtual void checkAccessRw();                       // slot 006

    // flat union member was: const hkpSimulationIsland_vtbl* vtbl;         // classhdr: vtable access

    uint16_t memSizeAndFlags;                 // 08  std::uint16_t
    int16_t referenceCount;                   // 0A  volatile mutable std::int16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::hkpConstraintInfo constraintInfo;   // 10  hkpConstraintInfo
    hkpWorld* world;                          // 20
    int32_t numConstraints;                   // 28  std::int32_t
    uint16_t storageIndex;                    // 2C  hkObjectIndex
    uint16_t dirtyListIndex;                  // 2E  hkObjectIndex
    uint8_t splitCheckFrameCounter;           // 30  std::uint8_t
    bool actionListCleanupNeeded;             // 31
    bool activeMark;                          // 32
    uint8_t pad33;                            // 33  std::uint8_t
    clib::hkMultiThreadCheck multiThreadCheck; // 34  mutable hkMultiThreadCheck
    float timeSinceLastHighFrequencyCheck;    // 40
    float timeSinceLastLowFrequencyCheck;     // 44
    clib::hkArray actions;                    // 48  hkArray<hkpAction*>
    uint32_t timeOfDeactivation;              // 58  hkTime
    uint32_t pad5C;                           // 5C  std::uint32_t
    clib::BV_hkpSimulationIsland_entities entities; // 60  hkInplaceArray<hkpEntity*, 1> (view: our accesses)
    clib::BV_hkpSimulationIsland_midphaseAgentTrack midphaseAgentTrack; // 78  hkpAgentNnTrack (view: our accesses)
    clib::BV_hkpSimulationIsland_narrowphaseAgentTrack narrowphaseAgentTrack; // 98  hkpAgentNnTrack (view: our accesses)
};

static_assert(sizeof(hkpSimulationIsland) == 0xB8, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, memSizeAndFlags) == 0x08, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, referenceCount) == 0x0A, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, pad0C) == 0x0C, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, constraintInfo) == 0x10, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, world) == 0x20, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, numConstraints) == 0x28, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, storageIndex) == 0x2C, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, dirtyListIndex) == 0x2E, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, splitCheckFrameCounter) == 0x30, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, actionListCleanupNeeded) == 0x31, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, activeMark) == 0x32, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, pad33) == 0x33, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, multiThreadCheck) == 0x34, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, timeSinceLastHighFrequencyCheck) == 0x40, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, timeSinceLastLowFrequencyCheck) == 0x44, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, actions) == 0x48, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, timeOfDeactivation) == 0x58, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, pad5C) == 0x5C, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, entities) == 0x60, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, midphaseAgentTrack) == 0x78, "hkpSimulationIsland layout");
static_assert(offsetof(hkpSimulationIsland, narrowphaseAgentTrack) == 0x98, "hkpSimulationIsland layout");
