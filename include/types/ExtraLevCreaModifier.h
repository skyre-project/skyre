// ExtraLevCreaModifier -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLevCreaModifier.cpp;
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
struct ExtraLevCreaModifier;

struct ExtraLevCreaModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLevCreaModifier* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLevCreaModifier* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLevCreaModifier_vtbl) == 0x18, "ExtraLevCreaModifier vtable");

struct ExtraLevCreaModifier : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLevCreaModifier();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184af0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140184ae0

    // flat union member was: const ExtraLevCreaModifier_vtbl* vtbl;        // classhdr: vtable access

    uint32_t modifier;                        // 10  REX::TEnumSet<LEV_CREA_MODIFIER, std::uint32_t>
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017cec0
    SKD_METHOD float GetMultiplier();                   // sub_140184a80
    SKD_METHOD uint32_t GetAllBelowForce();             // sub_140184ab0
    static SKD_METHOD float GetMultiplier_140184a50(int index /* src: GUESS (medium) */); // sub_140184a50
};

static_assert(sizeof(ExtraLevCreaModifier) == 0x18, "ExtraLevCreaModifier layout");
static_assert(offsetof(ExtraLevCreaModifier, next) == 0x08, "ExtraLevCreaModifier layout");
static_assert(offsetof(ExtraLevCreaModifier, modifier) == 0x10, "ExtraLevCreaModifier layout");
static_assert(offsetof(ExtraLevCreaModifier, pad14) == 0x14, "ExtraLevCreaModifier layout");
