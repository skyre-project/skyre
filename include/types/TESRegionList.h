// TESRegionList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionList/TESRegionList.cpp, src/shared/tesforms/TESRegionList/TESRegionList_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Struct_1401b6a70;
struct TESRegionList;

struct TESRegion;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct TESRegionList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRegionList* self, unsigned int flags);
};
static_assert(sizeof(TESRegionList_vtbl) == 0x8, "TESRegionList vtable");

struct TESRegionList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionList();                    // slot 000

    // flat union member was: const TESRegionList_vtbl* vtbl;               // classhdr: vtable access

    unsigned char _listHead[0x8];                     // 08  Node
    Struct_1401b6a70* next;                   // 10  (retail code: Struct_1401b6a70)  // src: FO4_PDB +0x10 (old: unk10)
    bool ownsRegionMemory;                    // 18
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRegionList* Construct_1402550a0(char flag /* src: GUESS (medium) */);           // sub_1402550a0
    SKD_METHOD void Destruct_140255150();                         // sub_140255150
    SKD_METHOD TESRegionList* DeletingDtor_140255da0(unsigned int flags);       // sub_140255da0
    SKD_METHOD bool Add(TESRegion* item /* src: GUESS (medium) */);       // sub_140255270
    SKD_METHOD bool RemoveRL(char* regionForm /* src: GUESS (medium) */);     // sub_140255320
    SKD_METHOD void Clear();                            // sub_1402554f0
    SKD_METHOD long long GetRegionAtPoint(unsigned int flags /* src: GUESS (low) */, float* pos /* src: GUESS (low) */, TESWorldSpace* context /* src: GUESS (low) */); // sub_140255840
    SKD_METHOD TESRegion* Find(const clib::BSFixedString* editorID);             // sub_1402555e0
    SKD_METHOD TESRegion* FindRegionByName_140255680(const char* editorID); // sub_140255680
    SKD_METHOD long long FindRegionAtPoint(unsigned int flags /* src: GUESS (low) */, float* point /* src: GUESS (medium) */, TESWorldSpace* regionOut /* src: GUESS (low) */); // sub_1402557d0
    SKD_METHOD TESRegion* Find_1402555a0(int key /* src: GUESS (medium) */); // sub_1402555a0
    SKD_METHOD char HasData(int key /* src: GUESS (low) */, char checkFlag /* src: GUESS (low) */); // sub_1402556f0
    SKD_METHOD void* GetDerivedData(int typeCode /* src: GUESS (medium) */, float* queryPoint /* src: GUESS (medium) */, TESWorldSpace* areaSpace /* src: GUESS (medium) */); // sub_1402558b0
};

static_assert(sizeof(TESRegionList) == 0x20, "TESRegionList layout");
static_assert(offsetof(TESRegionList, _listHead) == 0x08, "TESRegionList layout");
static_assert(offsetof(TESRegionList, next) == 0x10, "TESRegionList layout");
static_assert(offsetof(TESRegionList, ownsRegionMemory) == 0x18, "TESRegionList layout");
static_assert(offsetof(TESRegionList, pad19) == 0x19, "TESRegionList layout");
static_assert(offsetof(TESRegionList, pad1A) == 0x1A, "TESRegionList layout");
static_assert(offsetof(TESRegionList, pad1C) == 0x1C, "TESRegionList layout");
