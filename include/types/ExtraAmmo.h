// ExtraAmmo -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAmmo.cpp;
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
struct ExtraAmmo;

struct ExtraAmmo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAmmo* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAmmo* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAmmo_vtbl) == 0x18, "ExtraAmmo vtable");

struct ExtraAmmo : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAmmo();                        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140186000
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140185fe0

    // flat union member was: const ExtraAmmo_vtbl* vtbl;                   // classhdr: vtable access

    uint64_t ammo;                            // 10  std::uint64_t  // src: FNV_XBOX_PDB
    uint32_t count;                           // 18  std::uint32_t  // src: FNV_XBOX_PDB
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraAmmo* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c250
};

static_assert(sizeof(ExtraAmmo) == 0x20, "ExtraAmmo layout");
static_assert(offsetof(ExtraAmmo, next) == 0x08, "ExtraAmmo layout");
static_assert(offsetof(ExtraAmmo, ammo) == 0x10, "ExtraAmmo layout");
static_assert(offsetof(ExtraAmmo, count) == 0x18, "ExtraAmmo layout");
static_assert(offsetof(ExtraAmmo, pad1C) == 0x1C, "ExtraAmmo layout");
