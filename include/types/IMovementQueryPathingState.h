// IMovementQueryPathingState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementQueryPathingState.cpp;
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

struct IMovementQueryPathingState;

struct IMovementQueryPathingState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetCurrentRequest;  // src: FO4_PDB
    /* 002 */ void* GetCurrentPath;  // src: FO4_PDB
    /* 003 */ void* DidRequestComplete;  // src: LE_MAP
    /* 004 */ void* DidRequestFail;  // src: LE_MAP
    /* 005 */ void* IsRequestProcessing;  // src: LE_MAP
    /* 006 */ void* IsRequestBuilding;  // src: LE_MAP
    /* 007 */ void* GetCurrentPathingState;  // src: LE_MAP
    /* 008 */ void* GetRequestState;  // src: FO4_PDB
    /* 009 */ void* DidPathingFail;  // src: LE_MAP
    /* 00A */ void* IsPathingComplete;  // src: LE_MAP
    /* 00B */ void* IsPathing;  // src: LE_MAP
    /* 00C */ void* IsPathValid;  // src: LE_MAP
    /* 00D */ void* IsWaitingOnPath;  // src: LE_MAP
};
static_assert(sizeof(IMovementQueryPathingState_vtbl) == 0x70, "IMovementQueryPathingState vtable");

struct IMovementQueryPathingState : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementQueryPathingState();       // slot 000
    virtual bool GetCurrentRequest(void* a2);           // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool GetCurrentPath(void* a2);              // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void DidRequestComplete();                  // slot 003  signature unknown
    virtual void DidRequestFail();                      // slot 004  signature unknown
    virtual void IsRequestProcessing();                 // slot 005  signature unknown
    virtual void IsRequestBuilding();                   // slot 006  signature unknown
    virtual void GetCurrentPathingState();              // slot 007  signature unknown
    virtual void GetRequestState();                     // slot 008  signature unknown
    virtual void DidPathingFail();                      // slot 009  signature unknown
    virtual void IsPathingComplete();                   // slot 00A  signature unknown
    virtual void IsPathing();                           // slot 00B  signature unknown
    virtual void IsPathValid();                         // slot 00C  signature unknown
    virtual void IsWaitingOnPath();                     // slot 00D  signature unknown

    // flat union member was: const IMovementQueryPathingState_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementQueryPathingState* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1411d5a00
};

static_assert(sizeof(IMovementQueryPathingState) == 0x8, "IMovementQueryPathingState layout");
