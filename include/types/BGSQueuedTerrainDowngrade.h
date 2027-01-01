// BGSQueuedTerrainDowngrade -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSQueuedTerrainDowngrade.cpp;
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

struct QueuedTerrainDowngradeLink;
struct Struct_14051abc0;
struct BGSQueuedTerrainDowngrade;

struct BGSTerrainNode;  // classhdr: method type
struct BGSQueuedTerrainDowngrade_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QReady;  // src: LE_MAP
    /* 002 */ void* Perform;  // src: LE_MAP
    /* 003 */ void* CheckValid;  // src: LE_MAP
    /* 004 */ void* Cancel;  // src: LE_MAP
    /* 005 */ void* QUpdateType;  // src: LE_MAP
};
static_assert(sizeof(BGSQueuedTerrainDowngrade_vtbl) == 0x30, "BGSQueuedTerrainDowngrade vtable");

struct BGSQueuedTerrainDowngrade : public BGSQueuedTerrainUpdate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSQueuedTerrainDowngrade();        // slot 000
    virtual void QReady() override;                     // slot 001  retail: sub_14051ac30
    virtual void Perform() override;                    // slot 002  retail: sub_14051ac60
    virtual void CheckValid() override;                 // slot 003  retail: sub_14051c650
    virtual void Cancel() override;                     // slot 004  retail: sub_14051acf0
    virtual void QUpdateType() override;                // slot 005  retail: sub_14051c740

    // flat union member was: const BGSQueuedTerrainDowngrade_vtbl* vtbl;   // classhdr: vtable access

    Struct_14051abc0* node;                   // 08  (retail code: Struct_14051abc0)  // src: FO4_PDB (confidence: high) BGSQueuedTerrainDowngrade::pNode (node stored by the constructor and updated in Perform)
    int32_t contentType;                      // 10  std::int32_t  // src: FO4_PDB (confidence: high) BGSQueuedTerrainDowngrade::eContentType (set to the content kind for land in the constructor)
    uint8_t cancelled;                        // 14  std::uint8_t  // src: FO4_PDB (confidence: high) BGSQueuedTerrainDowngrade::bCancelled (cleared in the constructor and set by Cancel)
    unsigned char _pad_15[0x3];
    QueuedTerrainDowngradeLink* newChunk;     // 18  (retail code: QueuedTerrainDowngradeLink)  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSQueuedTerrainDowngrade* Construct(BGSTerrainNode* source /* src: FO4_PDB */ /* src: GUESS (medium) */);           // sub_14051abc0
    SKD_METHOD long long Attach();                      // sub_14051ac60
    SKD_METHOD void Reset();                            // sub_14051acf0
    SKD_METHOD BGSQueuedTerrainDowngrade* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14051c340
    SKD_METHOD unsigned int QReady_14051ac30();         // sub_14051ac30
};

static_assert(sizeof(BGSQueuedTerrainDowngrade) == 0x20, "BGSQueuedTerrainDowngrade layout");
static_assert(offsetof(BGSQueuedTerrainDowngrade, node) == 0x08, "BGSQueuedTerrainDowngrade layout");
static_assert(offsetof(BGSQueuedTerrainDowngrade, contentType) == 0x10, "BGSQueuedTerrainDowngrade layout");
static_assert(offsetof(BGSQueuedTerrainDowngrade, cancelled) == 0x14, "BGSQueuedTerrainDowngrade layout");
static_assert(offsetof(BGSQueuedTerrainDowngrade, newChunk) == 0x18, "BGSQueuedTerrainDowngrade layout");
