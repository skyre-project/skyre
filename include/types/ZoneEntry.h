// ZoneEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/ZoneEntry.cpp;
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
struct ZoneEntry;

struct ZoneEntry_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AddTarget;  // src: LE_MAP
    /* 002 */ void* Run;  // src: LE_MAP
};
static_assert(sizeof(ZoneEntry_vtbl) == 0x18, "ZoneEntry vtable");

struct ZoneEntry : public bhkTTNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ZoneEntry();                        // slot 000
    virtual void AddTarget();                           // slot 001  signature unknown
    virtual void Run(bool* a2);                         // slot 002  signature: slot_sigs.csv (LE_MAP: ZoneEntry::Run)

    // flat union member was: const ZoneEntry_vtbl* vtbl;                   // classhdr: vtable access

    uint32_t unk08;                           // 08  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* collidable;                         // 18  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (trigger update and trap code read it as the Havok collidable)
    uint32_t refHandle;                       // 20  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (resolved as a reference handle to get the trigger or trap owner)
    unsigned char _pad_24[0x4];
    TargetEntry* targets;                     // 28  (retail code: TargetEntry)  // src: FNV_XBOX_PDB +0x28 (old: unk28)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1403f6d00
    SKD_METHOD void* FindOrAddEntry(int* key /* src: GUESS (medium) */, long long entryData /* src: GUESS (low) */, unsigned flagBits /* src: GUESS (low) */, bool* isNew /* src: GUESS (medium) */); // sub_1403f6d60
    SKD_METHOD ZoneEntry* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403f7a10
    SKD_METHOD ZoneEntry* Construct_1403f6cd0(const uint32_t* handleSource /* src: GUESS (medium) */, void* collidableObj /* src: GUESS (medium) */); // sub_1403f6cd0
    SKD_METHOD void EmptyList();                        // sub_1403f6f90
};

static_assert(sizeof(ZoneEntry) == 0x30, "ZoneEntry layout");
static_assert(offsetof(ZoneEntry, unk08) == 0x08, "ZoneEntry layout");
static_assert(offsetof(ZoneEntry, unk10) == 0x10, "ZoneEntry layout");
static_assert(offsetof(ZoneEntry, collidable) == 0x18, "ZoneEntry layout");
static_assert(offsetof(ZoneEntry, refHandle) == 0x20, "ZoneEntry layout");
static_assert(offsetof(ZoneEntry, targets) == 0x28, "ZoneEntry layout");
