// BGSQueuedObjectDowngrade -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSQueuedObjectDowngrade.cpp;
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

struct Struct_14051b280;
struct Struct_14051b2f0;
struct BGSQueuedObjectDowngrade;

struct BGSTerrainNode;  // classhdr: method type
struct BGSQueuedObjectDowngrade_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QReady;  // src: LE_MAP
    /* 002 */ void* Perform;  // src: LE_MAP
    /* 003 */ void* CheckValid;  // src: LE_MAP
    /* 004 */ void* Cancel;  // src: LE_MAP
    /* 005 */ void* QUpdateType;  // src: LE_MAP
};
static_assert(sizeof(BGSQueuedObjectDowngrade_vtbl) == 0x30, "BGSQueuedObjectDowngrade vtable");

struct BGSQueuedObjectDowngrade : public BGSQueuedTerrainUpdate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSQueuedObjectDowngrade();         // slot 000
    virtual void QReady() override;                     // slot 001  retail: sub_14051b2f0
    virtual void Perform() override;                    // slot 002  retail: sub_14051b320
    virtual void CheckValid() override;                 // slot 003  retail: sub_14051c590
    virtual void Cancel() override;                     // slot 004  retail: sub_14051b3b0
    virtual void QUpdateType() override;                // slot 005  retail: sub_14051c710

    // flat union member was: const BGSQueuedObjectDowngrade_vtbl* vtbl;    // classhdr: vtable access

    Struct_14051b280* node;                   // 08  (retail code: Struct_14051b280)  // src: FO4_PDB (confidence: high) BGSQueuedObjectDowngrade::pNode (node stored by the constructor and updated in Perform)
    int32_t contentType;                      // 10  std::int32_t  // src: FO4_PDB (confidence: high) BGSQueuedObjectDowngrade::eContentType (set to the content kind for objects in the constructor)
    uint8_t cancelled;                        // 14  std::uint8_t  // src: FO4_PDB (confidence: high) BGSQueuedObjectDowngrade::bCancelled (cleared in the constructor and set by Cancel)
    unsigned char _pad_15[0x3];
    Struct_14051b2f0* newBlock;               // 18  (retail code: Struct_14051b2f0)  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSQueuedObjectDowngrade* Construct(BGSTerrainNode* form /* src: FO4_PDB */ /* src: GUESS (medium) */);           // sub_14051b280
    SKD_METHOD __int64 Perform(__int64 attachFirst /* src: GUESS (low) */, __int64 attachSecond /* src: GUESS (low) */); // sub_14051b320
    SKD_METHOD void Cancel_14051b3b0();                 // sub_14051b3b0
    SKD_METHOD BGSQueuedObjectDowngrade* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14051c1a0
    SKD_METHOD unsigned int QReady_14051b2f0();         // sub_14051b2f0
};

static_assert(sizeof(BGSQueuedObjectDowngrade) == 0x20, "BGSQueuedObjectDowngrade layout");
static_assert(offsetof(BGSQueuedObjectDowngrade, node) == 0x08, "BGSQueuedObjectDowngrade layout");
static_assert(offsetof(BGSQueuedObjectDowngrade, contentType) == 0x10, "BGSQueuedObjectDowngrade layout");
static_assert(offsetof(BGSQueuedObjectDowngrade, cancelled) == 0x14, "BGSQueuedObjectDowngrade layout");
static_assert(offsetof(BGSQueuedObjectDowngrade, newBlock) == 0x18, "BGSQueuedObjectDowngrade layout");
