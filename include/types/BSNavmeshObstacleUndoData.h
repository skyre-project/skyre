// BSNavmeshObstacleUndoData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshObstacleUndoData.cpp;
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

struct BSNavmeshObstacleData;
struct BSNavmeshObstacleUndoData;

struct BSNavmeshObstacleUndoData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNavmeshObstacleUndoData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSNavmeshObstacleUndoData* self);
};
static_assert(sizeof(BSNavmeshObstacleUndoData_vtbl) == 0x10, "BSNavmeshObstacleUndoData vtable");

struct BSNavmeshObstacleUndoData : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshObstacleUndoData();        // slot 000

    // flat union member was: const BSNavmeshObstacleUndoData_vtbl* vtbl;   // classhdr: vtable access

    uint32_t applyState;                      // 10  std::uint32_t  // src: SHAPE (gap member: 3 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (0 when new, 1 once applied, checked before undoing, set to 3 after)
    unsigned char _pad_14[0x4];
    BSNavmeshObstacleData* navmeshObstacleData; // 18  (run time: BSNavmeshObstacleData)  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint32_t originalVertexCount;             // 20  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (the navmesh vertex array is resized back to this on undo)
    unsigned char _pad_24[0x4];
    uint16_t originalTriangleCount;           // 28  std::uint16_t  // src: GUESS (confidence: medium) (triangles from this index on are removed and the array cut back to it)
    unsigned char _pad_2A[0x2];
    uint32_t addedTriangleCount;              // 2C  std::uint32_t  // src: GUESS (confidence: medium) (number of triangles removed from the grid, starting after the original ones)
    clib::BSTArray<void> touchedTriangles;    // 30  BSTArray<void>  // src: GUESS (confidence: high) (indices of the navmesh triangles the obstacle touches)
    clib::BSTArray<void> savedTriangleLinks;  // 48  BSTArray<void>  // src: GUESS (confidence: high) (records used to restore triangle neighbours and link flags)
    unsigned char _pad_60[0x8];
    uint8_t savedObstacleMap[40];             // 68  std::uint8_t [0x28]  // src: GUESS (confidence: medium) (table copy of triangle to obstacle entries, put back on undo)
    clib::BSTArray<void> replacedBorderEdges; // 90  BSTArray<void>  // src: GUESS (confidence: medium) (old and new edge pairs merged back into the border lists)
    clib::BSTArray<void> addedDisabledLinks;  // A8  BSTArray<void>  // src: GUESS (confidence: high) (link ids added to the navmesh disabled list and removed again)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSNavmeshObstacleUndoData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141250330
};

static_assert(sizeof(BSNavmeshObstacleUndoData) == 0xC0, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, _refCount) == 0x08, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, unk0C) == 0x0C, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, applyState) == 0x10, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, navmeshObstacleData) == 0x18, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, originalVertexCount) == 0x20, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, originalTriangleCount) == 0x28, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, addedTriangleCount) == 0x2C, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, touchedTriangles) == 0x30, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, savedTriangleLinks) == 0x48, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, savedObstacleMap) == 0x68, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, replacedBorderEdges) == 0x90, "BSNavmeshObstacleUndoData layout");
static_assert(offsetof(BSNavmeshObstacleUndoData, addedDisabledLinks) == 0xA8, "BSNavmeshObstacleUndoData layout");
