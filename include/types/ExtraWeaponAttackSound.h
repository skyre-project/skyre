// ExtraWeaponAttackSound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraWeaponAttackSound.cpp;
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
struct ExtraWeaponAttackSound;

struct ExtraWeaponAttackSound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraWeaponAttackSound* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraWeaponAttackSound* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraWeaponAttackSound_vtbl) == 0x18, "ExtraWeaponAttackSound vtable");

struct ExtraWeaponAttackSound : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraWeaponAttackSound();           // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185600

    // flat union member was: const ExtraWeaponAttackSound_vtbl* vtbl;      // classhdr: vtable access

    clib::BSSoundHandle handle;               // 10  BSSoundHandle
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraWeaponAttackSound* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017deb0
};

static_assert(sizeof(ExtraWeaponAttackSound) == 0x20, "ExtraWeaponAttackSound layout");
static_assert(offsetof(ExtraWeaponAttackSound, next) == 0x08, "ExtraWeaponAttackSound layout");
static_assert(offsetof(ExtraWeaponAttackSound, handle) == 0x10, "ExtraWeaponAttackSound layout");
static_assert(offsetof(ExtraWeaponAttackSound, pad1C) == 0x1C, "ExtraWeaponAttackSound layout");
