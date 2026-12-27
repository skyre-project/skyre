// IMovementQueryTweener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementQueryTweener.cpp;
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

struct IMovementQueryTweener;

struct IMovementQueryTweener_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetTransform;  // src: LE_MAP
    /* 002 */ void* GetSpeeds;  // src: FO4_PDB
    /* 003 */ void* GetCorrection;  // src: LE_MAP
};
static_assert(sizeof(IMovementQueryTweener_vtbl) == 0x20, "IMovementQueryTweener vtable");

struct IMovementQueryTweener : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementQueryTweener();            // slot 000
    virtual void GetTransform();                        // slot 001  signature unknown
    virtual bool GetSpeeds(void* a2, float* a3);        // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void GetCorrection();                       // slot 003  signature unknown

    // flat union member was: const IMovementQueryTweener_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementQueryTweener* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141232d70
};

static_assert(sizeof(IMovementQueryTweener) == 0x8, "IMovementQueryTweener layout");
