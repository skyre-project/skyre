// BGSQueuedTerrainUpgrade -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSQueuedTerrainUpgrade.cpp;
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

struct BGSTerrainNode;
struct BGSQueuedTerrainUpgrade;

struct BGSQueuedTerrainUpgrade_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QReady;  // src: LE_MAP
    /* 002 */ void* Perform;  // src: LE_MAP
    /* 003 */ void* CheckValid;  // src: LE_MAP
    /* 004 */ void* Cancel;  // src: LE_MAP
    /* 005 */ void* QUpdateType;  // src: LE_MAP
};
static_assert(sizeof(BGSQueuedTerrainUpgrade_vtbl) == 0x30, "BGSQueuedTerrainUpgrade vtable");

struct BGSQueuedTerrainUpgrade : public BGSQueuedTerrainUpdate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSQueuedTerrainUpgrade();          // slot 000
    virtual void QReady() override;                     // slot 001  retail: sub_14051a930
    virtual void Perform() override;                    // slot 002  retail: sub_14051a9b0
    virtual void CheckValid() override;                 // slot 003  retail: sub_14051c6c0
    virtual void Cancel() override;                     // slot 004  retail: sub_14051aac0
    virtual void QUpdateType() override;                // slot 005  retail: sub_14051c760

    // flat union member was: const BGSQueuedTerrainUpgrade_vtbl* vtbl;     // classhdr: vtable access

    BGSTerrainNode* terrainNode;              // 08  // src: GUESS (confidence: high) (the node given to the constructor, later passed to UnloadData)  // type src: FO4_PDB
    uint32_t unk10;                           // 10  std::uint32_t
    uint8_t isCancelled;                      // 14  std::uint8_t  // src: GUESS (confidence: medium) (cleared at creation, set at the end of Cancel)
    unsigned char _pad_15[0x3];
    uint8_t newChunks[32];                    // 18  std::uint8_t [0x20]  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(char* apNode /* name src: FO4_PDB */);           // sub_14051a840
    SKD_METHOD __int64 UpdateHandles();                 // sub_14051a9b0
    SKD_METHOD void ReleaseSlots();                     // sub_14051aac0
    SKD_METHOD BGSQueuedTerrainUpgrade* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept;       // sub_14051c4b0
    SKD_METHOD bool QReady_14051a930();                 // sub_14051a930
    SKD_METHOD unsigned int CheckValid_14051c6c0();     // sub_14051c6c0
};

static_assert(sizeof(BGSQueuedTerrainUpgrade) == 0x38, "BGSQueuedTerrainUpgrade layout");
static_assert(offsetof(BGSQueuedTerrainUpgrade, terrainNode) == 0x08, "BGSQueuedTerrainUpgrade layout");
static_assert(offsetof(BGSQueuedTerrainUpgrade, unk10) == 0x10, "BGSQueuedTerrainUpgrade layout");
static_assert(offsetof(BGSQueuedTerrainUpgrade, isCancelled) == 0x14, "BGSQueuedTerrainUpgrade layout");
static_assert(offsetof(BGSQueuedTerrainUpgrade, newChunks) == 0x18, "BGSQueuedTerrainUpgrade layout");
