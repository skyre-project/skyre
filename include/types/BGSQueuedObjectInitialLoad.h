// BGSQueuedObjectInitialLoad -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSQueuedObjectInitialLoad.cpp;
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

struct BGSQueuedObjectLoadEntry;
struct Struct_14051b430;
struct BGSQueuedObjectInitialLoad;

struct BGSQueuedObjectInitialLoad_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QReady;  // src: LE_MAP
    /* 002 */ void* Perform;  // src: LE_MAP
    /* 003 */ void* CheckValid;  // src: LE_MAP
    /* 004 */ void* Cancel;  // src: LE_MAP
    /* 005 */ void* QUpdateType;  // src: LE_MAP
};
static_assert(sizeof(BGSQueuedObjectInitialLoad_vtbl) == 0x30, "BGSQueuedObjectInitialLoad vtable");

struct BGSQueuedObjectInitialLoad : public BGSQueuedTerrainUpdate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSQueuedObjectInitialLoad();       // slot 000
    virtual void QReady() override;                     // slot 001  retail: sub_14051b430
    virtual void Perform() override;                    // slot 002  retail: sub_14051b460
    virtual void CheckValid() override;                 // slot 003  retail: sub_14051c5b0
    virtual void Cancel() override;                     // slot 004  retail: sub_14051c550
    virtual void QUpdateType() override;                // slot 005  retail: sub_14051c720

    // flat union member was: const BGSQueuedObjectInitialLoad_vtbl* vtbl;  // classhdr: vtable access

    BGSQueuedObjectLoadEntry* node;           // 08  (retail code: BGSQueuedObjectLoadEntry)  // src: FO4_PDB (confidence: high) BGSQueuedObjectInitialLoad::pNode (receives the new block and state bits in Perform, like the node)
    unsigned char _pad_10[0x8];
    Struct_14051b430* newBlock;               // 18  (retail code: Struct_14051b430)  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int IsQueuedObjectTypeValid();  // sub_14051b430
    SKD_METHOD void* Perform(long long arg2 /* src: GUESS (low) unused */, long long attachArg /* src: GUESS (low) forwarded to Attach */);      // sub_14051b460
    SKD_METHOD BGSQueuedObjectInitialLoad* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14051c240
    SKD_METHOD unsigned int AreAllEntriesFlagged();     // sub_14051c5b0
};

static_assert(sizeof(BGSQueuedObjectInitialLoad) == 0x20, "BGSQueuedObjectInitialLoad layout");
static_assert(offsetof(BGSQueuedObjectInitialLoad, node) == 0x08, "BGSQueuedObjectInitialLoad layout");
static_assert(offsetof(BGSQueuedObjectInitialLoad, newBlock) == 0x18, "BGSQueuedObjectInitialLoad layout");
