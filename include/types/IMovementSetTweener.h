// IMovementSetTweener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSetTweener.cpp;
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

struct IMovementSetTweener;

struct IMovementSetTweener_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetupTweenerForNextAnim;  // src: FO4_PDB
    /* 002 */ void* ClearTweenerData;  // src: LE_MAP
    /* 003 */ void* InitTweeningCorrection;  // src: LE_MAP
};
static_assert(sizeof(IMovementSetTweener_vtbl) == 0x20, "IMovementSetTweener vtable");

struct IMovementSetTweener : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSetTweener();              // slot 000
    virtual bool SetupTweenerForNextAnim(void* a2);     // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void ClearTweenerData();                    // slot 002  signature unknown
    virtual void InitTweeningCorrection();              // slot 003  signature unknown

    // flat union member was: const IMovementSetTweener_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSetTweener* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141232db0
};

static_assert(sizeof(IMovementSetTweener) == 0x8, "IMovementSetTweener layout");
