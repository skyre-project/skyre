// TESRegionGrassObjectList -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionGrassObjectList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESRegionGrassObjectList;

struct TESRegionGrassObjectList_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(TESRegionGrassObjectList_vtbl) == 0x8, "TESRegionGrassObjectList vtable");

struct TESRegionGrassObject;  // classhdr: method type
struct Struct_1402545b0;  // classhdr: method type
struct TESRegionGrassObjectList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionGrassObjectList();         // slot 000

    // flat union member was: const TESRegionGrassObjectList_vtbl* vtbl;    // classhdr: vtable access

    void* item;                               // 08  // src: FO4_PDB +0x8 (old: unk08)
    void* next;                               // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t ownsTESRegionGrassObjectMemory;   // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_19[0x3];
    uint32_t count;                           // 1C  std::uint32_t  // src: FO4_PDB +0x1C (old: unk1C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1402545e0
    SKD_METHOD TESRegionGrassObjectList* DeletingDtor(unsigned int flags);       // sub_140254f10
    SKD_METHOD void AddTailSimple(TESRegionGrassObject* payload /* src: GUESS (medium) */); // sub_1402547c0
    SKD_METHOD char RemoveTOL(char* handle /* src: GUESS (medium) */); // sub_140254890
    SKD_METHOD void Clear();                            // sub_140254b60
    SKD_METHOD void* Find(int typeId /* src: GUESS (medium) */, int subTypeId /* src: GUESS (medium) */); // sub_140254c30
    SKD_METHOD TESRegionGrassObjectList* Copy(TESRegionGrassObjectList* existing /* src: GUESS (medium) */); // sub_140254ce0
    SKD_METHOD void MergeLists(float percentA /* src: GUESS (low) */, void* listHead__p, float percentB /* src: GUESS (low) */); // sub_140254de0
    SKD_METHOD Struct_1402545b0* Construct_1402545b0(char ownsFlag /* src: GUESS (medium) */); // sub_1402545b0
    SKD_METHOD char RemoveFormEntry(unsigned key0 /* src: GUESS (low) */, unsigned key1 /* src: GUESS (low) */); // sub_1402549f0
};

static_assert(sizeof(TESRegionGrassObjectList) == 0x20, "TESRegionGrassObjectList layout");
static_assert(offsetof(TESRegionGrassObjectList, item) == 0x08, "TESRegionGrassObjectList layout");
static_assert(offsetof(TESRegionGrassObjectList, next) == 0x10, "TESRegionGrassObjectList layout");
static_assert(offsetof(TESRegionGrassObjectList, ownsTESRegionGrassObjectMemory) == 0x18, "TESRegionGrassObjectList layout");
static_assert(offsetof(TESRegionGrassObjectList, count) == 0x1C, "TESRegionGrassObjectList layout");
