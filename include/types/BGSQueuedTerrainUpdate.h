// BGSQueuedTerrainUpdate -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSQueuedTerrainUpdate.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSQueuedTerrainUpdate;

struct BGSQueuedTerrainUpdate_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QReady;  // src: LE_MAP
    /* 002 */ void* Perform;  // src: LE_MAP
    /* 003 */ void* CheckValid;  // src: LE_MAP
    /* 004 */ void* Cancel;  // src: LE_MAP
    /* 005 */ void* QUpdateType;  // src: LE_MAP
};
static_assert(sizeof(BGSQueuedTerrainUpdate_vtbl) == 0x30, "BGSQueuedTerrainUpdate vtable");

struct BGSQueuedTerrainUpdate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSQueuedTerrainUpdate();           // slot 000
    virtual void QReady();                              // slot 001  signature unknown
    virtual void Perform();                             // slot 002  signature unknown
    virtual void CheckValid();                          // slot 003  signature unknown
    virtual void Cancel();                              // slot 004  signature unknown
    virtual void QUpdateType();                         // slot 005  signature unknown

    // flat union member was: const BGSQueuedTerrainUpdate_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSQueuedTerrainUpdate* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14051c480
};

static_assert(sizeof(BGSQueuedTerrainUpdate) == 0x8, "BGSQueuedTerrainUpdate layout");
