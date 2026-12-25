// NiTStringMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: NiTStringTemplateMap (the family header of NiTStringTemplateMap<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTStringTemplateMap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTStringTemplateMap.h"

struct NiTStringMap;

struct NiTStringMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTStringMap* self, unsigned int flags);
    /* 001 */ void* KeyToHashIndex;  // src: FO4_PDB
    /* 002 */ void* IsKeysEqual;  // src: FO4_PDB
    /* 003 */ void* vf3;
    /* 004 */ void* ClearValue;
    /* 005 */ void* NewItem;  // src: FO4_PDB
    /* 006 */ void* DeleteItem;  // src: LE_MAP
};
static_assert(sizeof(NiTStringMap_vtbl) == 0x38, "NiTStringMap vtable");

struct NiTStringMap : public NiTStringTemplateMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTStringMap();                     // slot 000

    // flat union member was: const NiTStringMap_vtbl* vtbl;                // classhdr: vtable access

};

static_assert(sizeof(NiTStringMap) == 0x28, "NiTStringMap layout");
static_assert(offsetof(NiTStringMap, hashSize) == 0x08, "NiTStringMap layout");
static_assert(offsetof(NiTStringMap, ppkHashTable) == 0x10, "NiTStringMap layout");
static_assert(offsetof(NiTStringMap, allocator) == 0x18, "NiTStringMap layout");
static_assert(offsetof(NiTStringMap, _copy) == 0x20, "NiTStringMap layout");
static_assert(offsetof(NiTStringMap, _pad21) == 0x21, "NiTStringMap layout");
static_assert(offsetof(NiTStringMap, _pad22) == 0x22, "NiTStringMap layout");
static_assert(offsetof(NiTStringMap, _pad24) == 0x24, "NiTStringMap layout");
