// BSPathingLOSGridCell -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingLOSGridCell.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPathingLOSGridCell;

struct BSPathingStreamWrite;  // classhdr: method type
struct BSPathingLOSGridCell_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Read;  // src: LE_MAP
    /* 002 */ void* Write;  // src: LE_MAP
};
static_assert(sizeof(BSPathingLOSGridCell_vtbl) == 0x18, "BSPathingLOSGridCell vtable");

struct Struct_141201910;  // classhdr: method type
struct BSPathingLOSGridCell {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingLOSGridCell();             // slot 000
    virtual void Read();                                // slot 001  signature unknown
    virtual void Write();                               // slot 002  signature unknown

    // flat union member was: const BSPathingLOSGridCell_vtbl* vtbl;        // classhdr: vtable access

    uint8_t allSeen;                          // 08  std::uint8_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_9[0x7];
    clib::BSTArray<void> seenTriangleList;    // 10  BSTArray<void>  // src: FO4_PDB +0x10 (old: unk10)
    void* navMeshInfo;                        // 28  // src: FO4_PDB +0x28 (old: unk28)
    uint32_t navMeshGridCellIndex;            // 30  std::uint32_t  // src: FO4_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Read(void** visitor /* src: GUESS (low) */);      // sub_141202150
    SKD_METHOD __int64 Write(BSPathingStreamWrite* writer /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_141202210
    __declspec(noinline) void Destruct();                         // sub_141202610
    __declspec(noinline) BSPathingLOSGridCell* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_141202720
    SKD_METHOD long long SetLOSMapFromSeenTriangles(void* key__p); // sub_141201cd0
    SKD_METHOD bool SetSeenTrianglesFromLOSMap(void* source__p); // sub_141201e10
    SKD_METHOD char IsLocationSeen(void* ref__p);       // sub_141201f60
    SKD_METHOD bool SetLocationSeen(Struct_141201910* query /* src: GUESS (medium) */, bool value /* src: GUESS (medium) */); // sub_141202030
};

static_assert(sizeof(BSPathingLOSGridCell) == 0x38, "BSPathingLOSGridCell layout");
static_assert(offsetof(BSPathingLOSGridCell, allSeen) == 0x08, "BSPathingLOSGridCell layout");
static_assert(offsetof(BSPathingLOSGridCell, seenTriangleList) == 0x10, "BSPathingLOSGridCell layout");
static_assert(offsetof(BSPathingLOSGridCell, navMeshInfo) == 0x28, "BSPathingLOSGridCell layout");
static_assert(offsetof(BSPathingLOSGridCell, navMeshGridCellIndex) == 0x30, "BSPathingLOSGridCell layout");
