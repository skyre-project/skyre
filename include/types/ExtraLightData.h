// ExtraLightData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLightData.cpp;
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
struct ExtraLightData;

struct ExtraLightData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLightData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLightData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLightData_vtbl) == 0x18, "ExtraLightData vtable");

struct ExtraLightData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLightData();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140189310
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_1401892e0

    // flat union member was: const ExtraLightData_vtbl* vtbl;              // classhdr: vtable access

    clib::ExtraLightDataStruct data;          // 10  ExtraLightDataStruct
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017cf50
};

static_assert(sizeof(ExtraLightData) == 0x28, "ExtraLightData layout");
static_assert(offsetof(ExtraLightData, next) == 0x08, "ExtraLightData layout");
static_assert(offsetof(ExtraLightData, data) == 0x10, "ExtraLightData layout");
static_assert(offsetof(ExtraLightData, pad24) == 0x24, "ExtraLightData layout");
