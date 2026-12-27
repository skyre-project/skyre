// ExtraRefractionProperty -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRefractionProperty.cpp;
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
struct ExtraRefractionProperty;

struct ExtraRefractionProperty_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraRefractionProperty* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraRefractionProperty* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraRefractionProperty_vtbl) == 0x18, "ExtraRefractionProperty vtable");

struct ExtraRefractionProperty : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraRefractionProperty();          // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401853d0

    // flat union member was: const ExtraRefractionProperty_vtbl* vtbl;     // classhdr: vtable access

    float refractionPower;                    // 10
    uint32_t unk14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraRefractionProperty* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017d920
};

static_assert(sizeof(ExtraRefractionProperty) == 0x18, "ExtraRefractionProperty layout");
static_assert(offsetof(ExtraRefractionProperty, next) == 0x08, "ExtraRefractionProperty layout");
static_assert(offsetof(ExtraRefractionProperty, refractionPower) == 0x10, "ExtraRefractionProperty layout");
static_assert(offsetof(ExtraRefractionProperty, unk14) == 0x14, "ExtraRefractionProperty layout");
