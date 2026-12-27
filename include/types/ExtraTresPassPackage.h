// ExtraTresPassPackage -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraTresPassPackage.cpp;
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
struct TrespassPackage;
struct ExtraTresPassPackage;

struct ExtraTresPassPackage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraTresPassPackage* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraTresPassPackage* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraTresPassPackage_vtbl) == 0x18, "ExtraTresPassPackage vtable");

struct ExtraTresPassPackage : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraTresPassPackage();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181af0

    // flat union member was: const ExtraTresPassPackage_vtbl* vtbl;        // classhdr: vtable access

    TrespassPackage* pack;                    // 10
    uint64_t unk18;                           // 18  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraTresPassPackage* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017dd70
    SKD_METHOD void** Destruct();                       // sub_140181a90
};

static_assert(sizeof(ExtraTresPassPackage) == 0x20, "ExtraTresPassPackage layout");
static_assert(offsetof(ExtraTresPassPackage, next) == 0x08, "ExtraTresPassPackage layout");
static_assert(offsetof(ExtraTresPassPackage, pack) == 0x10, "ExtraTresPassPackage layout");
static_assert(offsetof(ExtraTresPassPackage, unk18) == 0x18, "ExtraTresPassPackage layout");
