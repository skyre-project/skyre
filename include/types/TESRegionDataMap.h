// TESRegionDataMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionDataMap/TESRegionDataMap.cpp, src/shared/tesforms/TESRegionDataMap/TESRegionDataMap_p2.cpp;
// keep it in step with the class file.
// REAL BASES: TESRegionData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESRegionData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESRegionData.h"

struct TESForm;
struct TESRegionData;
struct TESRegionDataMap;

struct TESFile;  // classhdr: method type
struct TESRegionDataMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRegionDataMap* self, unsigned int flags);
    /* 001 */ bool (*LoadDataHeader)(TESRegionDataMap* self, void* arg1);
    /* 002 */ void (*LoadData)(TESRegionDataMap* self, TESForm* form);
    /* 003 */ void* GetType;
    /* 004 */ void (*ConstructSelf)(TESRegionDataMap* self);
    /* 005 */ void* Blend;  // src: LE_MAP
    /* 006 */ void (*CopyFrom)(TESRegionDataMap* self, TESRegionData* src, bool copy);
    /* 007 */ bool (*IsLoaded)(TESRegionDataMap* self);
};
static_assert(sizeof(TESRegionDataMap_vtbl) == 0x40, "TESRegionDataMap vtable");

struct TESRegionDataMap : public TESRegionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionDataMap();                 // slot 000
    virtual int GetType() override;                     // slot 003  retail: sub_140251e60
    virtual void ConstructSelf() override;              // slot 004  retail: sub_140251e70
    virtual SKD_METHOD void* Blend(TESRegionData* apRegionData /* name src: FO4_PDB */) override; // slot 005  sub_140251f10
    virtual void CopyFrom(TESRegionData* src, bool copy) override; // slot 006  retail: sub_140251f50
    virtual bool IsLoaded() override;                   // slot 007  retail: sub_1402520b0

    // flat union member was: const TESRegionDataMap_vtbl* vtbl;            // classhdr: vtable access

    clib::BSFixedString mapName;              // 10  BSFixedString

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESRegionDataMap* Construct_140251cb0(); // sub_140251cb0
    SKD_METHOD void* Construct_140251d00(char* src /* src: GUESS (medium) */); // sub_140251d00
    __declspec(noinline) TESRegionDataMap* Construct_140251d60(TESRegionDataMap* other /* src: GUESS (high) */); // sub_140251d60
    SKD_METHOD void** Construct_140251de0();            // sub_140251de0
    SKD_METHOD TESRegionDataMap* ConstructSelf_140251e70(); // sub_140251e70
    SKD_METHOD void BlendInto(TESRegionData* src, int aiTotalBlending /* name src: FO4_PDB */);          // sub_140251f50
    SKD_METHOD TESRegionDataMap* DeletingDtor(unsigned int flags);       // sub_1402520c0
    SKD_METHOD char LoadRegionDataMap(TESFile* apFile /* name src: FO4_PDB */); // sub_140251e10
};

static_assert(sizeof(TESRegionDataMap) == 0x18, "TESRegionDataMap layout");
static_assert(offsetof(TESRegionDataMap, dataHeader) == 0x08, "TESRegionDataMap layout");
static_assert(offsetof(TESRegionDataMap, mapName) == 0x10, "TESRegionDataMap layout");
