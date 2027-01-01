// TESRegionDataObjects -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionDataObjects/TESRegionDataObjects.cpp;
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
struct TESRegionObjectList;
struct TESRegionDataObjects;

struct TESFile;  // classhdr: method type
struct TESRegionDataObjects_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRegionDataObjects* self, unsigned int flags);
    /* 001 */ bool (*LoadDataHeader)(TESRegionDataObjects* self, void* arg1);
    /* 002 */ void (*LoadData)(TESRegionDataObjects* self, TESForm* form);
    /* 003 */ void* GetType;
    /* 004 */ void (*ConstructSelf)(TESRegionDataObjects* self);
    /* 005 */ void* Blend;  // src: LE_MAP
    /* 006 */ void (*CopyFrom)(TESRegionDataObjects* self, TESRegionData* src, bool copy);
    /* 007 */ bool (*IsLoaded)(TESRegionDataObjects* self);
    /* 008 */ void* LoadRegionDataObjectsOld;  // src: FO4_PDB
    /* 009 */ void* LoadRegionDataObjects;  // src: FO4_PDB
    /* 00A */ void* GetObjectList;  // src: FO4_PDB
    /* 00B */ void* GetGeneratedObjects;  // src: FO4_PDB
    /* 00C */ void* SetGeneratedObjects;  // src: FO4_PDB
};
static_assert(sizeof(TESRegionDataObjects_vtbl) == 0x68, "TESRegionDataObjects vtable");

struct TESRegionDataObjects : public TESRegionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionDataObjects();             // slot 000
    virtual int GetType() override;                     // slot 003  retail: sub_140252b80
    virtual void ConstructSelf() override;              // slot 004  retail: sub_1402527a0
    virtual void* Blend(TESRegionData* src) override;   // slot 005  retail: sub_140252850
    virtual void CopyFrom(TESRegionData* src, bool copy) override; // slot 006  retail: sub_140252890
    virtual bool IsLoaded() override;                   // slot 007  retail: sub_140252b00
    virtual void LoadRegionDataObjectsOld();            // slot 008  signature unknown
    virtual void LoadRegionDataObjects();               // slot 009  signature unknown
    virtual void GetObjectList();                       // slot 00A  signature unknown
    virtual void GetGeneratedObjects();                 // slot 00B  signature unknown
    virtual void SetGeneratedObjects();                 // slot 00C  signature unknown

    // flat union member was: const TESRegionDataObjects_vtbl* vtbl;        // classhdr: vtable access

    TESRegionObjectList* objects;             // 10  // src: FNV_XBOX_PDB
    bool generatedObjects;                    // 18  // src: FNV_XBOX_PDB
    unsigned char _pad_19[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESRegionDataObjects* Construct_140252110(); // sub_140252110
    SKD_METHOD TESRegionDataObjects* Construct_1402521a0(TESRegionDataObjects* src /* src: GUESS (high) */); // sub_1402521a0
    SKD_METHOD TESRegionDataObjects* Construct_140252200(TESRegionDataObjects* src /* src: GUESS (medium) */); // sub_140252200
    SKD_METHOD void Destruct();                         // sub_1402522c0
    SKD_METHOD char LoadRegionDataObjectsOld(TESFile* apFile /* name src: FO4_PDB */); // sub_140252300
    SKD_METHOD char LoadRegionDataObjects(TESFile* file /* src: GUESS (medium) */); // sub_140252550
    SKD_METHOD TESRegionDataObjects* Clone();           // sub_1402527a0
    SKD_METHOD void* CreateAndInit(TESRegionData* apRegionData /* src: FO4_PDB */ /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140252850
    SKD_METHOD TESRegionDataObjects* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140252b10
    SKD_METHOD unsigned int GetGeneratedObjects_140252b70(); // sub_140252b70
    SKD_METHOD TESRegionObjectList* GetObjectList_140252b90(); // sub_140252b90
    SKD_METHOD void SetGeneratedObjects_140252ba0(unsigned char b); // sub_140252ba0
};

static_assert(sizeof(TESRegionDataObjects) == 0x20, "TESRegionDataObjects layout");
static_assert(offsetof(TESRegionDataObjects, dataHeader) == 0x08, "TESRegionDataObjects layout");
static_assert(offsetof(TESRegionDataObjects, objects) == 0x10, "TESRegionDataObjects layout");
static_assert(offsetof(TESRegionDataObjects, generatedObjects) == 0x18, "TESRegionDataObjects layout");
