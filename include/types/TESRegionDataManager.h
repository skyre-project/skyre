// TESRegionDataManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionDataManager/TESRegionDataManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESFile;
struct TESRegion;
struct TESRegionData;
struct TESRegionDataGrass;
struct TESRegionDataLandscape;
struct TESRegionDataMap;
struct TESRegionDataObjects;
struct TESRegionDataSound;
struct TESRegionDataWeather;
struct TESRegionDataManager;

struct TESRegionDataManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRegionDataManager* self, unsigned int flags);
    /* 001 */ TESRegion* (*GetLastLoadedRegion)(TESRegionDataManager* self);
    /* 002 */ void* ConstructRegionData;
    /* 003 */ TESRegionDataObjects* (*AsRegionDataObjects)(TESRegionDataManager* self, TESRegionData* data);
    /* 004 */ TESRegionDataWeather* (*AsRegionDataWeather)(TESRegionDataManager* self, TESRegionData* data);
    /* 005 */ TESRegionDataMap* (*AsRegionDataMap)(TESRegionDataManager* self, TESRegionData* data);
    /* 006 */ TESRegionDataLandscape* (*AsRegionDataLandscape)(TESRegionDataManager* self, TESRegionData* data);
    /* 007 */ TESRegionDataGrass* (*AsRegionDataGrass)(TESRegionDataManager* self, TESRegionData* data);
    /* 008 */ TESRegionDataSound* (*AsRegionDataSound)(TESRegionDataManager* self, TESRegionData* data);
    /* 009 */ bool (*LoadRegionData)(TESRegionDataManager* self, TESFile* file, TESRegion* region);
};
static_assert(sizeof(TESRegionDataManager_vtbl) == 0x50, "TESRegionDataManager vtable");

struct TESRegionDataManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionDataManager();             // slot 000
    virtual SKD_METHOD TESRegion* GetLastLoadedRegion(); // slot 001  sub_140251ca0
    virtual SKD_METHOD void* ConstructRegionData(int aType /* name src: FO4_PDB */); // slot 002  sub_140251670
    virtual SKD_METHOD TESRegionData* AsRegionDataObjects(TESRegionData* apData /* name src: FO4_PDB */); // slot 003  sub_140251870
    virtual SKD_METHOD TESRegionData* AsRegionDataWeather(TESRegionData* apData /* name src: FO4_PDB */); // slot 004  sub_1402518b0
    virtual SKD_METHOD TESRegionData* AsRegionDataMap(TESRegionData* apData /* name src: FO4_PDB */); // slot 005  sub_1402518f0
    virtual SKD_METHOD TESRegionData* AsRegionDataLandscape(TESRegionData* apData /* name src: FO4_PDB */); // slot 006  sub_140251930
    virtual SKD_METHOD TESRegionData* AsRegionDataGrass(TESRegionData* apData /* name src: FO4_PDB */); // slot 007  sub_140251970
    virtual SKD_METHOD TESRegionData* AsRegionDataSound(TESRegionData* data); // slot 008  sub_1402519b0
    virtual SKD_METHOD bool LoadRegionData(TESFile* file /* src: COMMONLIB (vtable slot 0x9 a_file) */, TESRegion* region /* src: COMMONLIB (vtable slot 0x9 a_region) */); // slot 009  sub_1402519f0

    // flat union member was: const TESRegionDataManager_vtbl* vtbl;        // classhdr: vtable access

    TESRegion* lastLoadedRegion;              // 08

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRegionDataManager* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140251c70
};

static_assert(sizeof(TESRegionDataManager) == 0x10, "TESRegionDataManager layout");
static_assert(offsetof(TESRegionDataManager, lastLoadedRegion) == 0x08, "TESRegionDataManager layout");
