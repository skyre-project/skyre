// TESRegionData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESRegionData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESForm;
struct TESRegionData;

struct TESRegionData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESRegionData* self, unsigned int flags);
    /* 001 */ bool (*LoadDataHeader)(TESRegionData* self, void* arg1);
    /* 002 */ void (*LoadData)(TESRegionData* self, TESForm* form);
    /* 003 */ void* GetType;
    /* 004 */ void (*ConstructSelf)(TESRegionData* self);
    /* 005 */ void* Blend;  // src: LE_MAP
    /* 006 */ void (*CopyFrom)(TESRegionData* self, TESRegionData* src, bool copy);
    /* 007 */ bool (*IsLoaded)(TESRegionData* self);
};
static_assert(sizeof(TESRegionData_vtbl) == 0x40, "TESRegionData vtable");

struct TESRegionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESRegionData();                    // slot 000
    virtual SKD_METHOD bool LoadDataHeader(const uint8_t* src /* src: GUESS (medium) */); // slot 001  sub_14024fee0
    virtual void LoadData(TESForm* form);               // slot 002
    virtual int GetType();                              // slot 003  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 7 retail implementation(s) read no more)
    virtual void ConstructSelf();                       // slot 004
    virtual void* Blend(TESRegionData* src);            // slot 005  signature: slot_sigs.csv (sigunify)
    virtual void CopyFrom(TESRegionData* src, bool copy); // slot 006
    virtual bool IsLoaded();                            // slot 007

    // flat union member was: const TESRegionData_vtbl* vtbl;               // classhdr: vtable access

    clib::TESRegionData__DataHeader dataHeader; // 08  DataHeader

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESRegionData* Construct();              // sub_14024fe70
    SKD_METHOD TESRegionData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14024ff20
    SKD_METHOD bool SetPriority(uint8_t val);           // sub_14024ff10
};

static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData layout");
static_assert(offsetof(TESRegionData, dataHeader) == 0x08, "TESRegionData layout");
