// IMovementAvoidanceManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementAvoidanceManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementAvoidanceManager;

struct IMovementAvoidanceManager_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetNClosestActorsWithinRangeOfPoint;  // src: FO4_PDB
    /* 002 */ void* GetAvoidancePriority;  // src: LE_MAP
    /* 003 */ void* GetAvoidancePriority_3;  // src: LE_MAP
    /* 004 */ void* CanActorDetectActorForAvoidance;  // src: FO4_PDB
};
static_assert(sizeof(IMovementAvoidanceManager_vtbl) == 0x28, "IMovementAvoidanceManager vtable");

struct IMovementAvoidanceManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementAvoidanceManager();        // slot 000
    virtual uint32_t GetNClosestActorsWithinRangeOfPoint(void* a2, float a3, void* a4, uint32_t a5); // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void GetAvoidancePriority(uint32_t a2, float a3, float a4, void* a5); // slot 002  signature: slot_sigs.csv (LE_MAP: MovementAvoidanceManager::GetAvoidancePriority)
    virtual void GetAvoidancePriority_3();              // slot 003  signature unknown
    virtual bool CanActorDetectActorForAvoidance(uint32_t a2, uint32_t a3); // slot 004  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementAvoidanceManager_vtbl* vtbl;   // classhdr: vtable access

    unsigned char _pad_8[0x4];
    uint32_t trackedActorsLock;               // 0C  std::uint32_t  // src: GUESS (confidence: medium) (spin lock held while the record array is read or copied)
    unsigned char _pad_10[0x8];
    clib::BV_IMovementAvoidanceManager_unk18 trackedActors; // 18  BSTArray<void> (view: our accesses)  // src: GUESS (confidence: medium) (0x30-byte records with position and radius, searched for the closest actors)
    uint32_t trackedActorCount;               // 28  std::uint32_t  // src: GUESS (confidence: medium) (element count of that record array, the bound of the closest actor search)
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementAvoidanceManager* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140794a50
};

static_assert(sizeof(IMovementAvoidanceManager) == 0x30, "IMovementAvoidanceManager layout");
static_assert(offsetof(IMovementAvoidanceManager, trackedActorsLock) == 0x0C, "IMovementAvoidanceManager layout");
static_assert(offsetof(IMovementAvoidanceManager, trackedActors) == 0x18, "IMovementAvoidanceManager layout");
static_assert(offsetof(IMovementAvoidanceManager, trackedActorCount) == 0x28, "IMovementAvoidanceManager layout");
