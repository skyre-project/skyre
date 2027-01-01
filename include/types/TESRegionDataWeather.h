// TESRegionDataWeather -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionDataWeather/TESRegionDataWeather.cpp, src/shared/tesforms/TESRegionDataWeather/TESRegionDataWeather_p2.cpp;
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
struct WeatherType;
struct TESRegionDataWeather;

struct TESFile;  // classhdr: method type
struct TESRegion;  // classhdr: method type
struct Struct_14030a1c0;  // classhdr: method type
struct TESRegionDataWeather_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRegionDataWeather* self, unsigned int flags);
    /* 001 */ bool (*LoadDataHeader)(TESRegionDataWeather* self, void* arg1);
    /* 002 */ void (*LoadData)(TESRegionDataWeather* self, TESForm* form);
    /* 003 */ void* GetType;
    /* 004 */ void (*ConstructSelf)(TESRegionDataWeather* self);
    /* 005 */ void* Blend;  // src: LE_MAP
    /* 006 */ void (*CopyFrom)(TESRegionDataWeather* self, TESRegionData* src, bool copy);
    /* 007 */ bool (*IsLoaded)(TESRegionDataWeather* self);
    /* 008 */ void* LoadRegionDataWeather;  // src: LE_MAP
};
static_assert(sizeof(TESRegionDataWeather_vtbl) == 0x48, "TESRegionDataWeather vtable");

struct TESRegionDataWeather : public TESRegionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionDataWeather();             // slot 000
    virtual int GetType() override;                     // slot 003  retail: sub_140253c10
    virtual void ConstructSelf() override;              // slot 004  retail: sub_140253c20
    virtual SKD_METHOD void* Blend(TESRegionData* src /* src: GUESS (low) */) override; // slot 005  sub_140253ce0
    virtual void CopyFrom(TESRegionData* src, bool copy) override; // slot 006  retail: sub_140253d20
    virtual bool IsLoaded() override;                   // slot 007  retail: sub_140253ea0
    virtual SKD_METHOD int LoadRegionDataWeather(TESFile* ctx /* src: GUESS (low) */, TESRegion* ctxExtra /* src: GUESS (low) */); // slot 008  sub_140253bc0

    // flat union member was: const TESRegionDataWeather_vtbl* vtbl;        // classhdr: vtable access

    clib::BSSimpleList<WeatherType*> weatherTypes; // 10  BSSimpleList<WeatherType*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRegionDataWeather* Construct_140253a80(); // sub_140253a80
    __declspec(noinline) TESRegionDataWeather* Construct_140253ac0(TESRegionDataWeather* src /* src: GUESS (medium) */); // sub_140253ac0
    SKD_METHOD TESRegionDataWeather* Construct_140253b30(TESRegionDataWeather* other /* src: GUESS (medium) */); // sub_140253b30
    SKD_METHOD TESRegionDataWeather* ConstructSelf_140253c20(); // sub_140253c20
    SKD_METHOD void BlendInto(TESRegionData* apRegionData /* name src: FO4_PDB */, int aiTotalBlending /* name src: FO4_PDB */);          // sub_140253d20
    SKD_METHOD void Destruct();                         // sub_140253ec0
    SKD_METHOD TESRegionDataWeather* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140253ef0
};

static_assert(sizeof(TESRegionDataWeather) == 0x20, "TESRegionDataWeather layout");
static_assert(offsetof(TESRegionDataWeather, dataHeader) == 0x08, "TESRegionDataWeather layout");
static_assert(offsetof(TESRegionDataWeather, weatherTypes) == 0x10, "TESRegionDataWeather layout");
