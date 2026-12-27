// IMovementQueryPathFollowing -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementQueryPathFollowing.cpp;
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

struct IMovementQueryPathFollowing;

struct IMovementQueryPathFollowing_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QLastGoalReached;  // src: LE_MAP
    /* 002 */ void* QLastPathInterrupted;  // src: LE_MAP
    /* 003 */ void* IsPathing;  // src: LE_MAP
    /* 004 */ void* IsMoving;  // src: LE_MAP
    /* 005 */ void* GetCurrentGoalAndRadius;  // src: LE_MAP
    /* 006 */ void* GetDistanceToCurrentGoal;  // src: LE_MAP
    /* 007 */ void* GetCurrentGoalAngle;  // src: LE_MAP
    /* 008 */ void* HasCurrentGoalAngle;  // src: FO4_PDB
    /* 009 */ void* CalculateAnticipatedLocation;  // src: LE_MAP
    /* 00A */ void* CalculateAnticipatedLocationAndDirection;  // src: LE_MAP
    /* 00B */ void* CalculateMaximumSpeedToFollowPath;  // src: LE_MAP
    /* 00C */ void* FindPointOnPath;  // src: LE_MAP
    /* 00D */ void* FindPointOnPath_D;  // src: FO4_PDB
    /* 00E */ void* FindClosestPointOnPath;  // src: FO4_PDB
    /* 00F */ void* GetDistanceToParameter;  // src: FO4_PDB
    /* 010 */ void* GetDistanceToStoppingPoint;  // src: FO4_PDB
    /* 011 */ void* GetStoppingPoint;  // src: FO4_PDB
    /* 012 */ void* GetNextAction;  // src: FO4_PDB
    /* 013 */ void* IterateOverNextNodes;  // src: LE_MAP
    /* 014 */ void* GetCurrentPathDirection;  // src: FO4_PDB
};
static_assert(sizeof(IMovementQueryPathFollowing_vtbl) == 0xA8, "IMovementQueryPathFollowing vtable");

struct IMovementQueryPathFollowing : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementQueryPathFollowing();      // slot 000
    virtual void QLastGoalReached();                    // slot 001  signature unknown
    virtual void QLastPathInterrupted();                // slot 002  signature unknown
    virtual void IsPathing();                           // slot 003  signature unknown
    virtual void IsMoving();                            // slot 004  signature unknown
    virtual void GetCurrentGoalAndRadius();             // slot 005  signature unknown
    virtual void GetDistanceToCurrentGoal();            // slot 006  signature unknown
    virtual void GetCurrentGoalAngle();                 // slot 007  signature unknown
    virtual bool HasCurrentGoalAngle();                 // slot 008  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void CalculateAnticipatedLocation();        // slot 009  signature unknown
    virtual void CalculateAnticipatedLocationAndDirection(); // slot 00A  signature unknown
    virtual void CalculateMaximumSpeedToFollowPath();   // slot 00B  signature unknown
    virtual void FindPointOnPath();                     // slot 00C  signature unknown
    virtual bool FindPointOnPath_D(float a2, void* a3); // slot 00D  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool FindClosestPointOnPath(void* a2, float* a3, void* a4, void* a5); // slot 00E  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool GetDistanceToParameter(float a2, float* a3); // slot 00F  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool GetDistanceToStoppingPoint(float* a2); // slot 010  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool GetStoppingPoint(void* a2, float* a3); // slot 011  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool GetNextAction(void* a2, float* a3, void* a4); // slot 012  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void IterateOverNextNodes();                // slot 013  signature unknown
    virtual bool GetCurrentPathDirection(void* a2);     // slot 014  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementQueryPathFollowing_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementQueryPathFollowing* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411d2cd0
};

static_assert(sizeof(IMovementQueryPathFollowing) == 0x8, "IMovementQueryPathFollowing layout");
