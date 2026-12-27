// BSPathingDoor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingDoor.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSPathingDoor;

struct BSPathingStreamWrite;  // classhdr: method type
struct BSPathingDoor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: FO4_PDB
    /* 002 */ void* GetNumericID;  // src: LE_MAP
    /* 003 */ void* Write;  // src: FO4_PDB
    /* 004 */ void* Read;  // src: LE_MAP
    /* 005 */ void* FixupNumericID;  // src: LE_MAP
    /* 006 */ void* IsOpen;  // src: LE_MAP
    /* 007 */ void* IsClosed;  // src: LE_MAP
    /* 008 */ void* IsOpening;  // src: LE_MAP
    /* 009 */ void* IsClosing;  // src: LE_MAP
    /* 00A */ void* GetThisSideDoorLoc;  // src: LE_MAP
    /* 00B */ void* GetOtherSideDoorLoc;  // src: LE_MAP
    /* 00C */ void* GetThisSideHeading;  // src: LE_MAP
    /* 00D */ void* GetOtherSideHeading;  // src: LE_MAP
    /* 00E */ void* GetApproachDistance;  // src: LE_MAP
    /* 00F */ void* GetOtherSideDoor;  // src: LE_MAP
    /* 010 */ void* IsEqual;  // src: LE_MAP
    /* 011 */ void* PrintDebugText;  // src: FO4_PDB
};
static_assert(sizeof(BSPathingDoor_vtbl) == 0x90, "BSPathingDoor vtable");

struct BSPathingDoor : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingDoor();                    // slot 000
    virtual uint32_t GetType();                         // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual uint32_t GetNumericID();                    // slot 002  signature: slot_sigs.csv (LE_MAP: PathingDoor::GetNumericID)
    virtual void Write(BSPathingStreamWrite* a2);       // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void Read();                                // slot 004  signature unknown
    virtual void FixupNumericID();                      // slot 005  signature unknown
    virtual void IsOpen();                              // slot 006  signature unknown
    virtual bool IsClosed();                            // slot 007  signature: slot_sigs.csv (LE_MAP: PathingDoor::IsClosed)
    virtual void IsOpening();                           // slot 008  signature unknown
    virtual bool IsClosing();                           // slot 009  signature: slot_sigs.csv (LE_MAP: PathingDoor::IsClosing)
    virtual void GetThisSideDoorLoc();                  // slot 00A  signature unknown
    virtual bool GetOtherSideDoorLoc(void* a2);         // slot 00B  signature: slot_sigs.csv (LE_MAP: PathingDoor::GetOtherSideDoorLoc)
    virtual bool GetThisSideHeading(float* a2);         // slot 00C  signature: slot_sigs.csv (LE_MAP: PathingDoor::GetThisSideHeading)
    virtual void GetOtherSideHeading();                 // slot 00D  signature unknown
    virtual float GetApproachDistance();                // slot 00E  signature: slot_sigs.csv (LE_MAP: PathingDoor::GetApproachDistance)
    virtual bool GetOtherSideDoor(void* a2);            // slot 00F  signature: slot_sigs.csv (LE_MAP: PathingDoor::GetOtherSideDoor)
    virtual bool IsEqual(void* a2);                     // slot 010  signature: slot_sigs.csv (LE_MAP: PathingDoor::IsEqual)
    virtual void PrintDebugText(char* a2, int32_t a3);  // slot 011  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const BSPathingDoor_vtbl* vtbl;               // classhdr: vtable access

    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathingDoor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404e2000
};

static_assert(sizeof(BSPathingDoor) == 0x10, "BSPathingDoor layout");
static_assert(offsetof(BSPathingDoor, _refCount) == 0x08, "BSPathingDoor layout");
