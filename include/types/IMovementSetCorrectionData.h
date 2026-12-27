// IMovementSetCorrectionData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSetCorrectionData.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementInterface.h"

struct IMovementSetCorrectionData;

struct IMovementSetCorrectionData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetCorrectionData;  // src: FO4_PDB
};
static_assert(sizeof(IMovementSetCorrectionData_vtbl) == 0x10, "IMovementSetCorrectionData vtable");

struct IMovementSetCorrectionData : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSetCorrectionData();       // slot 000
    virtual void SetCorrectionData(void* a2);           // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementSetCorrectionData_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSetCorrectionData* DeletingDtor(unsigned int shouldFree /* src: GUESS (high) */);       // sub_1412232c0
};

static_assert(sizeof(IMovementSetCorrectionData) == 0x8, "IMovementSetCorrectionData layout");
