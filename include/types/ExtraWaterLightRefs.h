// ExtraWaterLightRefs -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraWaterLightRefs/ExtraWaterLightRefs_p2.cpp, src/shared/tesforms/ExtraWaterLightRefs/ExtraWaterLightRefs.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct TESObjectREFR;
struct ExtraWaterLightRefs;

struct ExtraWaterLightRefs_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraWaterLightRefs* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraWaterLightRefs* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraWaterLightRefs_vtbl) == 0x18, "ExtraWaterLightRefs vtable");

struct ExtraWaterLightRefs : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraWaterLightRefs();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401841e0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140184120

    // flat union member was: const ExtraWaterLightRefs_vtbl* vtbl;         // classhdr: vtable access

    clib::BSSimpleList<TESObjectREFR*> refs;  // 10  BSSimpleList<TESObjectREFR*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraWaterLightRefs* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017de70
    SKD_METHOD void** Destruct();                       // sub_140183bd0
    SKD_METHOD bool IsNotEqual(const ExtraWaterLightRefs* other);           // sub_140184120
    SKD_METHOD void ClearReferenceData();               // sub_140183e60
    SKD_METHOD long long* AddReference(long long key /* src: GUESS (medium) */); // sub_140184030
};

static_assert(sizeof(ExtraWaterLightRefs) == 0x20, "ExtraWaterLightRefs layout");
static_assert(offsetof(ExtraWaterLightRefs, next) == 0x08, "ExtraWaterLightRefs layout");
static_assert(offsetof(ExtraWaterLightRefs, refs) == 0x10, "ExtraWaterLightRefs layout");
