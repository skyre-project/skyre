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

    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x7];
    void* unk10;                              // 10  src: SHAPE (gap member): the next entry (TrapEntry.cpp 140405e60)
    unsigned char _pad_18[0x8];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0xC];
    uint32_t unk30;                           // 30  std::uint32_t  // src: SHAPE (gap member: 4 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_34[0xC];
    uint32_t unk40;                           // 40  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_44[0xC];
    uint32_t materialAtHit;                   // 50  std::uint32_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0xC];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TargetEntry* DeletingDtor(char flags /* src: GUESS (high) */);       // sub_1403f7910
};

static_assert(sizeof(TargetEntry) == 0x60, "TargetEntry layout");
static_assert(offsetof(TargetEntry, unk08) == 0x08, "TargetEntry layout");
static_assert(offsetof(TargetEntry, unk10) == 0x10, "TargetEntry layout");
static_assert(offsetof(TargetEntry, unk20) == 0x20, "TargetEntry layout");
static_assert(offsetof(TargetEntry, unk30) == 0x30, "TargetEntry layout");
static_assert(offsetof(TargetEntry, unk40) == 0x40, "TargetEntry layout");
static_assert(offsetof(TargetEntry, materialAtHit) == 0x50, "TargetEntry layout");
