// Actor::ForEachSpellVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/Actor/Actor__ForEachSpellVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor__ForEachSpellVisitor;

struct Actor__ForEachSpellVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Actor__ForEachSpellVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
};
static_assert(sizeof(Actor__ForEachSpellVisitor_vtbl) == 0x10, "Actor__ForEachSpellVisitor vtable");

struct Actor__ForEachSpellVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Actor__ForEachSpellVisitor();       // slot 000
    virtual void Visit();                               // slot 001  signature unknown

    // flat union member was: const Actor__ForEachSpellVisitor_vtbl* vtbl;  // classhdr: vtable access

    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    int32_t unk20;                            // 20  std::int32_t
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Actor__ForEachSpellVisitor* Destruct_1406dabd0(char flags /* src: GUESS (high) bit 0 = free storage */); // sub_1406dabd0
    __declspec(noinline) void** Destruct_14082b890();             // sub_14082b890
};

static_assert(sizeof(Actor__ForEachSpellVisitor) == 0x28, "Actor__ForEachSpellVisitor layout");
static_assert(offsetof(Actor__ForEachSpellVisitor, unk08) == 0x08, "Actor__ForEachSpellVisitor layout");
static_assert(offsetof(Actor__ForEachSpellVisitor, unk10) == 0x10, "Actor__ForEachSpellVisitor layout");
static_assert(offsetof(Actor__ForEachSpellVisitor, unk18) == 0x18, "Actor__ForEachSpellVisitor layout");
static_assert(offsetof(Actor__ForEachSpellVisitor, unk20) == 0x20, "Actor__ForEachSpellVisitor layout");
