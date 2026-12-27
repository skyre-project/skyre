// IPathBuilderTracker -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IPathBuilderTracker.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IPathBuilderTracker;

struct IPathBuilderTracker_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TrackMessageWithPathingLocation;  // src: FO4_PDB
    /* 002 */ void* TrackMessage;  // src: FO4_PDB
};
static_assert(sizeof(IPathBuilderTracker_vtbl) == 0x18, "IPathBuilderTracker vtable");

struct IPathBuilderTracker {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPathBuilderTracker();              // slot 000
    virtual void TrackMessageWithPathingLocation(void* a2, uint32_t a3, char* a4, char* a5); // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void TrackMessage(uint32_t a2, char* a3, char* a4); // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IPathBuilderTracker_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IPathBuilderTracker* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411cc230
    SKD_METHOD long long Message(long long fmt /* src: GUESS (medium) */, ...); // sub_141204450
    SKD_METHOD __int64 Error(void* fmt /* src: GUESS (medium) */, ...); // sub_1412044c0
    SKD_METHOD long long MessageWithPathingLocation(long long arg1 /* src: GUESS (low) */, long long arg2 /* src: GUESS (low) */, ...); // sub_141204500
};

static_assert(sizeof(IPathBuilderTracker) == 0x8, "IPathBuilderTracker layout");
