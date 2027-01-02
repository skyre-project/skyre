// BGSQueuedObjectUpgrade -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSQueuedObjectUpgrade.cpp;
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
struct BGSQueuedObjectUpgrade;

struct BGSQueuedObjectUpgrade_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QReady;  // src: LE_MAP
    /* 002 */ void* Perform;  // src: LE_MAP
    /* 003 */ void* CheckValid;  // src: LE_MAP
    /* 004 */ void* Cancel;  // src: LE_MAP
    /* 005 */ void* QUpdateType;  // src: LE_MAP
};
static_assert(sizeof(BGSQueuedObjectUpgrade_vtbl) == 0x30, "BGSQueuedObjectUpgrade vtable");

struct BGSQueuedObjectUpgrade : public BGSQueuedTerrainUpdate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSQueuedObjectUpgrade();           // slot 000
    virtual void QReady() override;                     // slot 001  retail: sub_14051afa0
    virtual void Perform() override;                    // slot 002  retail: sub_14051b040
    virtual void CheckValid() override;                 // slot 003  retail: sub_14051c600
    virtual void Cancel() override;                     // slot 004  retail: sub_14051b180
    virtual void QUpdateType() override;                // slot 005  retail: sub_14051c730

    // flat union member was: const BGSQueuedObjectUpgrade_vtbl* vtbl;      // classhdr: vtable access

    BGSTerrainNode* node;                     // 08  // src: FO4_PDB (confidence: medium) BGSQueuedObjectUpgrade::pNode (node that Perform attaches the new blocks to, as in the related tasks)  // type src: FO4_PDB
    uint32_t unk10;                           // 10  std::uint32_t
    int8_t cancelled;                         // 14  std::int8_t  // src: FO4_PDB (confidence: medium) BGSQueuedObjectUpgrade::bCancelled (set by Cancel, as in the related queued tasks)
    unsigned char _pad_15[0x3];
    uint8_t newBlocks[32];                    // 18  std::uint8_t [0x20]  // src: FO4_PDB +0x18 (old: unk18)
    uint8_t isFirstEnabled;                   // 38  std::uint8_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t isSecondEnabled;                  // 39  std::uint8_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t isThirdEnabled;                   // 3A  std::uint8_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t isFourthEnabled;                  // 3B  std::uint8_t  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(char* apNode /* name src: FO4_PDB */);           // sub_14051ae70
    SKD_METHOD char* Apply();                           // sub_14051b040
    SKD_METHOD void ReleaseReferences();                // sub_14051b180
    SKD_METHOD BGSQueuedObjectUpgrade* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_14051c2e0
    SKD_METHOD bool QReady_14051afa0();                 // sub_14051afa0
    SKD_METHOD unsigned int CheckValid_14051c600();     // sub_14051c600
};

static_assert(sizeof(BGSQueuedObjectUpgrade) == 0x40, "BGSQueuedObjectUpgrade layout");
static_assert(offsetof(BGSQueuedObjectUpgrade, node) == 0x08, "BGSQueuedObjectUpgrade layout");
static_assert(offsetof(BGSQueuedObjectUpgrade, unk10) == 0x10, "BGSQueuedObjectUpgrade layout");
static_assert(offsetof(BGSQueuedObjectUpgrade, cancelled) == 0x14, "BGSQueuedObjectUpgrade layout");
static_assert(offsetof(BGSQueuedObjectUpgrade, newBlocks) == 0x18, "BGSQueuedObjectUpgrade layout");
static_assert(offsetof(BGSQueuedObjectUpgrade, isFirstEnabled) == 0x38, "BGSQueuedObjectUpgrade layout");
static_assert(offsetof(BGSQueuedObjectUpgrade, isSecondEnabled) == 0x39, "BGSQueuedObjectUpgrade layout");
static_assert(offsetof(BGSQueuedObjectUpgrade, isThirdEnabled) == 0x3A, "BGSQueuedObjectUpgrade layout");
static_assert(offsetof(BGSQueuedObjectUpgrade, isFourthEnabled) == 0x3B, "BGSQueuedObjectUpgrade layout");
