// BSPathingLockData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingLockData.cpp;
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

struct BSPathingLockData;

struct BSPathingStreamWrite;  // classhdr: method type
struct BSPathingStreamRead;  // classhdr: method type
struct BSPathingLockData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetType;  // src: LE_MAP
    /* 002 */ void* CanTraverse;  // src: LE_MAP
    /* 003 */ void* CanTraverse_3;  // src: FO4_PDB
    /* 004 */ void* Write;  // src: LE_MAP
    /* 005 */ void* Read;  // src: LE_MAP
};
static_assert(sizeof(BSPathingLockData_vtbl) == 0x30, "BSPathingLockData vtable");

struct BSPathingLockData : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingLockData();                // slot 000
    virtual uint32_t GetType();                         // slot 001  signature: slot_sigs.csv (LE_MAP: PathingLockData::GetType)
    virtual bool CanTraverse(void* a2, float* a3);      // slot 002  signature: slot_sigs.csv (LE_MAP: PathingLockData::CanTraverse)
    virtual bool CanTraverse_3(void* a2);               // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void Write(BSPathingStreamWrite* a2);       // slot 004  signature: slot_sigs.csv (LE_MAP: PathingLockData::Write)
    virtual void Read(BSPathingStreamRead* a2);         // slot 005  signature: slot_sigs.csv (LE_MAP: PathingLockData::Read)

    // flat union member was: const BSPathingLockData_vtbl* vtbl;           // classhdr: vtable access

    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathingLockData* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1404e2ce0
};

static_assert(sizeof(BSPathingLockData) == 0x10, "BSPathingLockData layout");
static_assert(offsetof(BSPathingLockData, _refCount) == 0x08, "BSPathingLockData layout");
