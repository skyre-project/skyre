// CombatSearchLockData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatSearchLockData.cpp;
// keep it in step with the class file.
// REAL BASES: PathingLockData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PathingLockData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PathingLockData.h"

struct CombatSearchLockData;

struct CombatSearchLockData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* CanTraverse;  // src: LE_MAP
    /* 003 */ void* CanTraverse_3;  // src: FO4_PDB
    /* 004 */ void* Write;  // src: LE_MAP
    /* 005 */ void* Read;  // src: LE_MAP
    /* 006 */ void* Copy;  // src: LE_MAP
};
static_assert(sizeof(CombatSearchLockData_vtbl) == 0x38, "CombatSearchLockData vtable");

struct CombatSearchLockData : public PathingLockData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatSearchLockData();             // slot 000
    virtual uint32_t GetType() override;                // slot 001  retail: sub_1408cbf50
    virtual bool CanTraverse(void* a2, float* a3) override; // slot 002  retail: sub_1408c9c90

    // flat union member was: const CombatSearchLockData_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CanTraverse(char** objRef /* src: GUESS (low) */, unsigned* param3 /* src: GUESS (low) */);   // sub_1408c9c90
    SKD_METHOD CombatSearchLockData* DeletingDtor(unsigned int releaseFlag /* src: GUESS (medium) */);       // sub_1408cbf60
    __declspec(noinline) int GetType_1408cfb90();                 // sub_1408cfb90
};

static_assert(sizeof(CombatSearchLockData) == 0x48, "CombatSearchLockData layout");
static_assert(offsetof(CombatSearchLockData, _refCount) == 0x08, "CombatSearchLockData layout");
static_assert(offsetof(CombatSearchLockData, actorHandle) == 0x10, "CombatSearchLockData layout");
static_assert(offsetof(CombatSearchLockData, lockData) == 0x18, "CombatSearchLockData layout");
static_assert(offsetof(CombatSearchLockData, respectMinUse) == 0x40, "CombatSearchLockData layout");
