// BGSQueuedTerrainInitialLoad -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSQueuedTerrainInitialLoad.cpp;
// keep it in step with the class file.
// REAL BASES: BGSQueuedTerrainUpdate at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSQueuedTerrainUpdate=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSQueuedTerrainUpdate.h"

struct Struct_14051ad70;
struct Struct_14051ada0;
struct BGSQueuedTerrainInitialLoad;

struct BGSQueuedTerrainInitialLoad_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QReady;  // src: LE_MAP
    /* 002 */ void* Perform;  // src: LE_MAP
    /* 003 */ void* CheckValid;  // src: LE_MAP
    /* 004 */ void* Cancel;  // src: LE_MAP
    /* 005 */ void* QUpdateType;  // src: LE_MAP
};
static_assert(sizeof(BGSQueuedTerrainInitialLoad_vtbl) == 0x30, "BGSQueuedTerrainInitialLoad vtable");

struct BGSQueuedTerrainInitialLoad : public BGSQueuedTerrainUpdate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSQueuedTerrainInitialLoad();      // slot 000
    virtual void QReady() override;                     // slot 001  retail: sub_14051ad70
    virtual void Perform() override;                    // slot 002  retail: sub_14051ada0
    virtual void CheckValid() override;                 // slot 003  retail: sub_14051c670
    virtual void Cancel() override;                     // slot 004  retail: sub_14051c570
    virtual void QUpdateType() override;                // slot 005  retail: sub_14051c750

    // flat union member was: const BGSQueuedTerrainInitialLoad_vtbl* vtbl; // classhdr: vtable access

    Struct_14051ada0* node;                   // 08  (retail code: Struct_14051ada0)  // src: FO4_PDB (confidence: high) BGSQueuedTerrainInitialLoad::pNode (node whose chunk handle and state bits Perform updates)
    unsigned char _pad_10[0x8];
    Struct_14051ad70* newChunk;               // 18  (retail code: Struct_14051ad70)  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int IsTargetFlagStateSet();     // sub_14051ad70
    SKD_METHOD void Complete();                         // sub_14051ada0
    SKD_METHOD BGSQueuedTerrainInitialLoad* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14051c3e0
    SKD_METHOD unsigned int IsInitialLoadComplete();    // sub_14051c670
};

static_assert(sizeof(BGSQueuedTerrainInitialLoad) == 0x20, "BGSQueuedTerrainInitialLoad layout");
static_assert(offsetof(BGSQueuedTerrainInitialLoad, node) == 0x08, "BGSQueuedTerrainInitialLoad layout");
static_assert(offsetof(BGSQueuedTerrainInitialLoad, newChunk) == 0x18, "BGSQueuedTerrainInitialLoad layout");
