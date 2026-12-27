// ExtraDistantData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraDistantData.cpp;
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
struct ExtraDistantData;

struct ExtraDistantData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraDistantData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraDistantData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraDistantData_vtbl) == 0x18, "ExtraDistantData vtable");

struct TESObjectLAND;  // classhdr: method type
struct ExtraDistantData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraDistantData();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401829f0

    // flat union member was: const ExtraDistantData_vtbl* vtbl;            // classhdr: vtable access

    clib::NiPoint3 landNormal;                // 10  NiPoint3
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraDistantData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14018f0d0
    SKD_METHOD void* Construct_140182920();             // sub_140182920
    SKD_METHOD void UpdateFromLand(TESObjectLAND* obj /* src: GUESS (low) */, void* ctx__p); // sub_140182950
};

static_assert(sizeof(ExtraDistantData) == 0x20, "ExtraDistantData layout");
static_assert(offsetof(ExtraDistantData, next) == 0x08, "ExtraDistantData layout");
static_assert(offsetof(ExtraDistantData, landNormal) == 0x10, "ExtraDistantData layout");
static_assert(offsetof(ExtraDistantData, pad1C) == 0x1C, "ExtraDistantData layout");
