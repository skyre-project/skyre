// TESRegionDataGrass -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionDataGrass/TESRegionDataGrass.cpp;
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
struct TESRegionGrassObjectList;
struct TESRegionDataGrass;

struct TESFile;  // classhdr: method type
struct TESRegionDataGrass_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRegionDataGrass* self, unsigned int flags);
    /* 001 */ bool (*LoadDataHeader)(TESRegionDataGrass* self, void* arg1);
    /* 002 */ void (*LoadData)(TESRegionDataGrass* self, TESForm* form);
    /* 003 */ void* GetType;
    /* 004 */ void (*ConstructSelf)(TESRegionDataGrass* self);
    /* 005 */ void* Blend;  // src: LE_MAP
    /* 006 */ void (*CopyFrom)(TESRegionDataGrass* self, TESRegionData* src, bool copy);
    /* 007 */ bool (*IsLoaded)(TESRegionDataGrass* self);
    /* 008 */ void* LoadRegionDataGrass;  // src: LE_MAP
    /* 009 */ void* GetObjectList;  // src: FO4_PDB
};
static_assert(sizeof(TESRegionDataGrass_vtbl) == 0x50, "TESRegionDataGrass vtable");

struct TESRegionDataGrass : public TESRegionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionDataGrass();               // slot 000
    virtual int GetType() override;                     // slot 003  retail: sub_140250610
    virtual void ConstructSelf() override;              // slot 004  retail: sub_1402502f0
    virtual void* Blend(TESRegionData* src) override;   // slot 005  retail: sub_140250390
    virtual void CopyFrom(TESRegionData* src, bool copy) override; // slot 006  retail: sub_1402503d0
    virtual bool IsLoaded() override;                   // slot 007  retail: sub_1402505a0
    virtual void LoadRegionDataGrass();                 // slot 008  signature unknown
    virtual SKD_METHOD TESRegionGrassObjectList* GetObjectList(); // slot 009  sub_140250620

    // flat union member was: const TESRegionDataGrass_vtbl* vtbl;          // classhdr: vtable access

    TESRegionGrassObjectList* objects;        // 10  (retail code: TESRegionGrassObjectList)  // src: FNV_XBOX_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRegionDataGrass* Construct_14024ff60(); // sub_14024ff60
    SKD_METHOD TESRegionDataGrass* Construct_14024ffe0(TESRegionDataGrass* src /* src: GUESS (medium) */); // sub_14024ffe0
    __declspec(noinline) TESRegionDataGrass* Construct_140250040(char* src /* src: GUESS (medium) */); // sub_140250040
    SKD_METHOD void Destruct();                         // sub_1402500f0
    SKD_METHOD char LoadRegionDataGrass(TESFile* apFile /* name src: FO4_PDB */); // sub_140250130
    __declspec(noinline) TESRegionDataGrass* Copy();              // sub_1402502f0
    SKD_METHOD TESRegionDataGrass* Blend_140250390(TESRegionData* apRegionData /* name src: FO4_PDB */); // sub_140250390
    SKD_METHOD void BlendInto(TESRegionData* src__p /* src: GUESS (medium) */, int doMerge /* src: GUESS (low) */); // sub_1402503d0
    SKD_METHOD TESRegionDataGrass* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1402505b0
};

static_assert(sizeof(TESRegionDataGrass) == 0x18, "TESRegionDataGrass layout");
static_assert(offsetof(TESRegionDataGrass, dataHeader) == 0x08, "TESRegionDataGrass layout");
static_assert(offsetof(TESRegionDataGrass, objects) == 0x10, "TESRegionDataGrass layout");
