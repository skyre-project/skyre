// ExtraPackageStartLocation -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPackageStartLocation.cpp;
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
struct ExtraPackageStartLocation;

struct ExtraPackageStartLocation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPackageStartLocation* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPackageStartLocation* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPackageStartLocation_vtbl) == 0x18, "ExtraPackageStartLocation vtable");

struct TESWorldSpace;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct ExtraPackageStartLocation : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPackageStartLocation();        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181960
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140181930

    // flat union member was: const ExtraPackageStartLocation_vtbl* vtbl;   // classhdr: vtable access

    clib::WORLD_LOCATION worldLoc;            // 10  WORLD_LOCATION

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14017d520
    SKD_METHOD ExtraPackageStartLocation* Construct_1401818e0(TESWorldSpace* location /* src: GUESS (medium) */, TESObjectCELL* fallback /* src: GUESS (medium) */, const int* pos /* src: GUESS (medium) */, float rot /* src: GUESS (medium) */); // sub_1401818e0
    SKD_METHOD unsigned int IsNotEqual_140181930(BSExtraData* rhs); // sub_140181930
};

static_assert(sizeof(ExtraPackageStartLocation) == 0x28, "ExtraPackageStartLocation layout");
static_assert(offsetof(ExtraPackageStartLocation, next) == 0x08, "ExtraPackageStartLocation layout");
static_assert(offsetof(ExtraPackageStartLocation, worldLoc) == 0x10, "ExtraPackageStartLocation layout");
