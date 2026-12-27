// NiTStringPointerMap -- layout inferred: the class TEMPLATE NiTStringPointerMap<...>, 3
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiTStringPointerMap.cpp;
// keep it in step with the class file.
// REAL BASES: NiTStringTemplateMap (the family header of NiTStringTemplateMap<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTStringTemplateMap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTStringTemplateMap.h"

struct NiTStringPointerMap;

struct NiTStringPointerMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTStringPointerMap* self, unsigned int flags);
    /* 001 */ void* KeyToHashIndex;  // src: FO4_PDB
    /* 002 */ void* IsKeysEqual;  // src: FO4_PDB
    /* 003 */ void* vf3;
    /* 004 */ void* ClearValue;
    /* 005 */ void* NewItem;  // src: FO4_PDB
    /* 006 */ void* DeleteItem;  // src: LE_MAP
};
static_assert(sizeof(NiTStringPointerMap_vtbl) == 0x38, "NiTStringPointerMap vtable");

struct NiTStringPointerMap : public NiTStringTemplateMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTStringPointerMap();              // slot 000

    // flat union member was: const NiTStringPointerMap_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiTStringPointerMap* DeletingDtor_UShort(int flag); // sub_140ee9410
    SKD_METHOD NiTStringPointerMap* DeletingDtor_NiObject__cdeclvoid(int flags); // sub_140ee9450
    SKD_METHOD NiTStringPointerMap* DeletingDtor_NiPointer(unsigned int flags /* src: GUESS (medium) */); // sub_140f7df20
};

static_assert(sizeof(NiTStringPointerMap) == 0x28, "NiTStringPointerMap layout");
static_assert(offsetof(NiTStringPointerMap, hashSize) == 0x08, "NiTStringPointerMap layout");
static_assert(offsetof(NiTStringPointerMap, ppkHashTable) == 0x10, "NiTStringPointerMap layout");
static_assert(offsetof(NiTStringPointerMap, allocator) == 0x18, "NiTStringPointerMap layout");
static_assert(offsetof(NiTStringPointerMap, _copy) == 0x20, "NiTStringPointerMap layout");
static_assert(offsetof(NiTStringPointerMap, _pad21) == 0x21, "NiTStringPointerMap layout");
static_assert(offsetof(NiTStringPointerMap, _pad22) == 0x22, "NiTStringPointerMap layout");
static_assert(offsetof(NiTStringPointerMap, _pad24) == 0x24, "NiTStringPointerMap layout");
