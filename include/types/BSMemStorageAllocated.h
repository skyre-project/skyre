// BSMemStorageAllocated -- layout inferred: the class TEMPLATE BSMemStorageAllocated<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSMemStorageAllocated.cpp;
// keep it in step with the class file.
// REAL BASES: BSMemStorage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSMemStorage=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSMemStorage.h"

struct BSMemStorageAllocated;

struct BSMemStorageAllocated_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSMemStorageAllocated* self, unsigned int flags);
    /* 001 */ uint64_t (*GetSize)(BSMemStorageAllocated* self);
    /* 002 */ uint64_t (*GetPosition)(BSMemStorageAllocated* self);
    /* 003 */ void* Seek;
    /* 004 */ void* Read;
    /* 005 */ void* Write;
};
static_assert(sizeof(BSMemStorageAllocated_vtbl) == 0x30, "BSMemStorageAllocated vtable");

struct BSMemStorageAllocated : public BSMemStorage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSMemStorageAllocated();            // slot 000

    // flat union member was: const BSMemStorageAllocated_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1409ec120
    SKD_METHOD BSMemStorageAllocated* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1409ef950
};

static_assert(sizeof(BSMemStorageAllocated) == 0x30, "BSMemStorageAllocated layout");
static_assert(offsetof(BSMemStorageAllocated, _refCount) == 0x08, "BSMemStorageAllocated layout");
static_assert(offsetof(BSMemStorageAllocated, swapBytes) == 0x0C, "BSMemStorageAllocated layout");
static_assert(offsetof(BSMemStorageAllocated, unk0D) == 0x0D, "BSMemStorageAllocated layout");
static_assert(offsetof(BSMemStorageAllocated, unk0E) == 0x0E, "BSMemStorageAllocated layout");
static_assert(offsetof(BSMemStorageAllocated, streamBuffer) == 0x10, "BSMemStorageAllocated layout");
static_assert(offsetof(BSMemStorageAllocated, useStreamBuffer) == 0x18, "BSMemStorageAllocated layout");
static_assert(offsetof(BSMemStorageAllocated, file) == 0x20, "BSMemStorageAllocated layout");
static_assert(offsetof(BSMemStorageAllocated, currentPos) == 0x28, "BSMemStorageAllocated layout");
