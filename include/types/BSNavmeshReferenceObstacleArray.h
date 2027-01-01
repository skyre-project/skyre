// BSNavmeshReferenceObstacleArray -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshReferenceObstacleArray.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BSNavmeshReferenceObstacleArray;

struct BSNavmeshReferenceObstacleArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNavmeshReferenceObstacleArray* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSNavmeshReferenceObstacleArray* self);
};
static_assert(sizeof(BSNavmeshReferenceObstacleArray_vtbl) == 0x10, "BSNavmeshReferenceObstacleArray vtable");

struct BSNavmeshReferenceObstacleArray : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshReferenceObstacleArray();  // slot 000

    // flat union member was: const BSNavmeshReferenceObstacleArray_vtbl* vtbl; // classhdr: vtable access

    int32_t sourceFormID;                     // 10  std::int32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    clib::BSTArray<void> obstacles;           // 18  BSTArray<void>  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSNavmeshReferenceObstacleArray* Construct();           // sub_1404d2980
    SKD_METHOD void** Destruct();                       // sub_1404d3110
    SKD_METHOD BSNavmeshReferenceObstacleArray* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404d38a0
};

static_assert(sizeof(BSNavmeshReferenceObstacleArray) == 0x30, "BSNavmeshReferenceObstacleArray layout");
static_assert(offsetof(BSNavmeshReferenceObstacleArray, _refCount) == 0x08, "BSNavmeshReferenceObstacleArray layout");
static_assert(offsetof(BSNavmeshReferenceObstacleArray, unk0C) == 0x0C, "BSNavmeshReferenceObstacleArray layout");
static_assert(offsetof(BSNavmeshReferenceObstacleArray, sourceFormID) == 0x10, "BSNavmeshReferenceObstacleArray layout");
static_assert(offsetof(BSNavmeshReferenceObstacleArray, obstacles) == 0x18, "BSNavmeshReferenceObstacleArray layout");
