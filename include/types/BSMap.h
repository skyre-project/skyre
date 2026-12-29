// BSMap -- layout inferred: the class TEMPLATE BSMap<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMap.cpp;
// keep it in step with the class file.
// REAL BASES: BSMapBase (the family header of BSMapBase<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSMapBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSMapBase.h"

struct BSMap;

struct BSMap_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* KeyToHashIndex;  // src: LE_MAP
    /* 002 */ void* IsKeysEqual;  // src: LE_MAP
    /* 003 */ void* SetValue;  // src: LE_MAP
    /* 004 */ void* ClearValue;  // src: LE_MAP
    /* 005 */ void* NewItem;  // src: LE_MAP
    /* 006 */ void* DeleteItem;  // src: LE_MAP
};
static_assert(sizeof(BSMap_vtbl) == 0x38, "BSMap vtable");

struct BSMap : public BSMapBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMap();                            // slot 000

    // flat union member was: const BSMap_vtbl* vtbl;                       // classhdr: vtable access

    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_141521980
    SKD_METHOD BSMap* ScalarDeletingDestructor(unsigned int flags /* src: GUESS (medium) */); // sub_141521ce0
    SKD_METHOD void* NewItem_BSFadeNode();              // sub_141521e50
};

static_assert(sizeof(BSMap) == 0x20, "BSMap layout");
static_assert(offsetof(BSMap, bucketCount) == 0x08, "BSMap layout");
static_assert(offsetof(BSMap, buckets) == 0x10, "BSMap layout");
static_assert(offsetof(BSMap, unk18) == 0x18, "BSMap layout");
