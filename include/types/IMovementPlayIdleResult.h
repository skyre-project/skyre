// IMovementPlayIdleResult -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementPlayIdleResult.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementPlayIdleResult;

struct IMovementPlayIdleResult_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OnPlayIdleResult;  // src: FO4_PDB
    /* 002 */ void* SelectIdleResultIncRef;  // src: FO4_PDB
    /* 003 */ void* SelectIdleResultDecRef;  // src: FO4_PDB
};
static_assert(sizeof(IMovementPlayIdleResult_vtbl) == 0x20, "IMovementPlayIdleResult vtable");

struct IMovementPlayIdleResult {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementPlayIdleResult();          // slot 000
    virtual void OnPlayIdleResult(uint32_t a2, bool a3); // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void SelectIdleResultIncRef();              // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual uint32_t SelectIdleResultDecRef();          // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementPlayIdleResult_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementPlayIdleResult* DeletingDtor(unsigned int flags /* src: GUESS (low) (only bit 0 is tested) */);       // sub_1411d2c90
};

static_assert(sizeof(IMovementPlayIdleResult) == 0x8, "IMovementPlayIdleResult layout");
