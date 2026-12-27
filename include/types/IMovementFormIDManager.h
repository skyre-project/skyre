// IMovementFormIDManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementFormIDManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonExplicit (the family header of BSTSingletonExplicit<IMovementFormIDManager>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonExplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonExplicit.h"

struct IMovementFormIDManager;

struct IMovementState;  // classhdr: method type
struct IMovementFormIDManager_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetMovementState;  // src: FO4_PDB
    /* 002 */ void* ForOneMovementController;  // src: LE_MAP
    /* 003 */ void* ForEachMovementController;  // src: LE_MAP
    /* 004 */ void* IsPlayerWaiting;  // src: FO4_PDB
};
static_assert(sizeof(IMovementFormIDManager_vtbl) == 0x28, "IMovementFormIDManager vtable");

struct IMovementFormIDManager : public BSTSingletonExplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementFormIDManager();           // slot 000
    virtual IMovementState* GetMovementState(uint32_t a2); // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void ForOneMovementController();            // slot 002  signature unknown
    virtual void ForEachMovementController();           // slot 003  signature unknown
    virtual bool IsPlayerWaiting();                     // slot 004  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementFormIDManager_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementFormIDManager* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140779d90
};

static_assert(sizeof(IMovementFormIDManager) == 0x8, "IMovementFormIDManager layout");
