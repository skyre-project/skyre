// BSTCaseInsensitiveStringMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: NiTStringMap (the family header of NiTStringMap<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTStringMap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTStringMap.h"

struct BSTCaseInsensitiveStringMap;

struct BSTCaseInsensitiveStringMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTCaseInsensitiveStringMap* self, unsigned int flags);
    /* 001 */ void* hash_function;
    /* 002 */ void* key_eq;
    /* 003 */ void* vf3;
    /* 004 */ void* ClearValue;
    /* 005 */ void* NewItem;  // src: FO4_PDB
    /* 006 */ void* DeleteItem;  // src: LE_MAP
};
static_assert(sizeof(BSTCaseInsensitiveStringMap_vtbl) == 0x38, "BSTCaseInsensitiveStringMap vtable");

struct BSTCaseInsensitiveStringMap : public NiTStringMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTCaseInsensitiveStringMap();      // slot 000

    // flat union member was: const BSTCaseInsensitiveStringMap_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(BSTCaseInsensitiveStringMap) == 0x28, "BSTCaseInsensitiveStringMap layout");
static_assert(offsetof(BSTCaseInsensitiveStringMap, hashSize) == 0x08, "BSTCaseInsensitiveStringMap layout");
static_assert(offsetof(BSTCaseInsensitiveStringMap, ppkHashTable) == 0x10, "BSTCaseInsensitiveStringMap layout");
static_assert(offsetof(BSTCaseInsensitiveStringMap, allocator) == 0x18, "BSTCaseInsensitiveStringMap layout");
static_assert(offsetof(BSTCaseInsensitiveStringMap, _copy) == 0x20, "BSTCaseInsensitiveStringMap layout");
static_assert(offsetof(BSTCaseInsensitiveStringMap, _pad21) == 0x21, "BSTCaseInsensitiveStringMap layout");
static_assert(offsetof(BSTCaseInsensitiveStringMap, _pad22) == 0x22, "BSTCaseInsensitiveStringMap layout");
static_assert(offsetof(BSTCaseInsensitiveStringMap, _pad24) == 0x24, "BSTCaseInsensitiveStringMap layout");
