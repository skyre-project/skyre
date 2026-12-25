// BSPathingLOSGrid -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPathingLOSGrid/BSPathingLOSGrid.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPathingLOSGrid;

struct BSPathingStreamWrite;  // classhdr: method type
struct BSPathingStreamRead;  // classhdr: method type
struct BSPathingLOSGrid_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Read;  // src: FO4_PDB
    /* 002 */ void* Write;  // src: LE_MAP
};
static_assert(sizeof(BSPathingLOSGrid_vtbl) == 0x18, "BSPathingLOSGrid vtable");

struct Struct_141201910;  // classhdr: method type
struct BSPathingLOSGrid {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingLOSGrid();                 // slot 000
    virtual void Read(BSPathingStreamRead* a2);         // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void Write();                               // slot 002  signature unknown

    // flat union member was: const BSPathingLOSGrid_vtbl* vtbl;            // classhdr: vtable access

    clib::BSTArray<void> LOSGridCells;        // 08  BSTArray<void>  // src: FO4_PDB +0x8 (old: unk08)
    void* navMeshInfo;                        // 20  // src: FO4_PDB +0x20 (old: unk20)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long Setup(void** srcRef /* src: GUESS (low) */);          // sub_141201340
    SKD_METHOD char SetLOSMapFromSeenTriangles(void** keyHolder /* src: GUESS (low) */); // sub_1412014f0
    SKD_METHOD char SetSeenTrianglesFromLOSMap(void** ctx /* src: GUESS (low) */); // sub_141201660
    SKD_METHOD bool IsLocationSeen(char* key /* src: GUESS (medium) (key id read at +0x28) */); // sub_1412017d0
    SKD_METHOD long long Read(char* loadGame /* src: GUESS (medium) */); // sub_141201a60
    SKD_METHOD long long Write(BSPathingStreamWrite* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */);         // sub_141201c10
    SKD_METHOD void Destruct();                         // sub_141202580
    SKD_METHOD void Setup_1412012c0(char* target /* src: GUESS (medium) */); // sub_1412012c0
    SKD_METHOD unsigned char SetLocationSeen(Struct_141201910* ref /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_141201910
    SKD_METHOD void* Destruct_141202670(unsigned int flags); // sub_141202670
};

static_assert(sizeof(BSPathingLOSGrid) == 0x28, "BSPathingLOSGrid layout");
static_assert(offsetof(BSPathingLOSGrid, LOSGridCells) == 0x08, "BSPathingLOSGrid layout");
static_assert(offsetof(BSPathingLOSGrid, navMeshInfo) == 0x20, "BSPathingLOSGrid layout");
