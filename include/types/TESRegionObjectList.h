// TESRegionObjectList -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionObjectList/TESRegionObjectList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESRegionObjectList;

struct TESRegionObjectList_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(TESRegionObjectList_vtbl) == 0x8, "TESRegionObjectList vtable");

struct Struct_140258710;  // classhdr: method type
struct TESRegionGrassObject;  // classhdr: method type
struct TESRegionObjectList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionObjectList();              // slot 000

    // flat union member was: const TESRegionObjectList_vtbl* vtbl;         // classhdr: vtable access

    void* item;                               // 08  // src: FO4_PDB +0x8 (old: unk08)
    void* next;                               // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t ownsTESRegionObjectMemory;        // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_19[0x3];
    uint32_t count;                           // 1C  std::uint32_t  // src: FO4_PDB +0x1C (old: unk1C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Clear();                            // sub_1402589f0
    SKD_METHOD TESRegionObjectList* Copy(TESRegionObjectList* apCopyInto /* name src: FO4_PDB */);     // sub_140258d90
    SKD_METHOD Struct_140258710* Construct_140258710(bool ownsFlag /* src: GUESS (high) */); // sub_140258710
    SKD_METHOD char Add(void* item /* src: GUESS (medium) */); // sub_140258810
    SKD_METHOD char IsInListTOL(TESRegionGrassObject* target /* src: GUESS (low) */, unsigned char skipFilter /* src: GUESS (low) */, unsigned char useFilter /* src: GUESS (low) */); // sub_140258c00
    SKD_METHOD void* Destruct_140259000(uint32_t flags); // sub_140259000
    SKD_METHOD char RemoveObject(void (***item)(void*, int) /* src: GUESS (medium) */); // sub_1402588d0
    SKD_METHOD long long FindByFormID(unsigned int key /* src: GUESS (medium) */); // sub_140258d10
    SKD_METHOD void* CheckForZeroRadius(void* parentNode__p); // sub_140258ea0
};

static_assert(sizeof(TESRegionObjectList) == 0x20, "TESRegionObjectList layout");
static_assert(offsetof(TESRegionObjectList, item) == 0x08, "TESRegionObjectList layout");
static_assert(offsetof(TESRegionObjectList, next) == 0x10, "TESRegionObjectList layout");
static_assert(offsetof(TESRegionObjectList, ownsTESRegionObjectMemory) == 0x18, "TESRegionObjectList layout");
static_assert(offsetof(TESRegionObjectList, count) == 0x1C, "TESRegionObjectList layout");
