// TargetEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/TargetEntry.cpp;
// keep it in step with the class file.
// REAL BASES: bhkTTNode (the family header of bhkTTNode<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkTTNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkTTNode.h"

struct TargetEntry;

struct TargetEntry_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Run;  // src: LE_MAP
    /* 002 */ void* DataSetupFinished;  // src: LE_MAP
};
static_assert(sizeof(TargetEntry_vtbl) == 0x18, "TargetEntry vtable");

struct TargetEntry : public bhkTTNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TargetEntry();                      // slot 000
    virtual void Run();                                 // slot 001  signature unknown
    virtual void DataSetupFinished();                   // slot 002  signature unknown

    // flat union member was: const TargetEntry_vtbl* vtbl;                 // classhdr: vtable access

    uint8_t isHitProcessed;                   // 08  std::uint8_t  // src: GUESS (confidence: medium) (DoTrap2 returns early if bit 0 is set and sets it once the target is handled)
    unsigned char _pad_9[0x7];
    void* next;                               // 10  src: SHAPE (gap member): the next entry (TrapEntry.cpp 140405e60)  // src: GUESS (confidence: high) (TrapEntry Run walks the entries through this pointer)
    unsigned char _pad_18[0x8];
    uint32_t targetHandle;                    // 20  std::uint32_t  // src: GUESS (confidence: high) (resolved as a handle to the reference whose DoTrap2 is called for the trap)
    unsigned char _pad_24[0xC];
    uint32_t hitPosition;                     // 30  std::uint32_t  // src: SHAPE (gap member: 4 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (16-byte vector copied to arkPosition in CalculateTrapPositionAndVelocity)
    unsigned char _pad_34[0xC];
    uint32_t hitVelocity;                     // 40  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (16-byte vector copied to arkVelocity in CalculateTrapPositionAndVelocity)
    unsigned char _pad_44[0xC];
    uint32_t materialAtHit;                   // 50  std::uint32_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0xC];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TargetEntry* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1403f7910
};

static_assert(sizeof(TargetEntry) == 0x60, "TargetEntry layout");
static_assert(offsetof(TargetEntry, isHitProcessed) == 0x08, "TargetEntry layout");
static_assert(offsetof(TargetEntry, next) == 0x10, "TargetEntry layout");
static_assert(offsetof(TargetEntry, targetHandle) == 0x20, "TargetEntry layout");
static_assert(offsetof(TargetEntry, hitPosition) == 0x30, "TargetEntry layout");
static_assert(offsetof(TargetEntry, hitVelocity) == 0x40, "TargetEntry layout");
static_assert(offsetof(TargetEntry, materialAtHit) == 0x50, "TargetEntry layout");
