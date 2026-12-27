// ExtraWeaponIdleSound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraWeaponIdleSound.cpp;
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
struct ExtraWeaponIdleSound;

struct ExtraWeaponIdleSound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraWeaponIdleSound* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraWeaponIdleSound* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraWeaponIdleSound_vtbl) == 0x18, "ExtraWeaponIdleSound vtable");

struct ExtraWeaponIdleSound : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraWeaponIdleSound();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401855f0

    // flat union member was: const ExtraWeaponIdleSound_vtbl* vtbl;        // classhdr: vtable access

    clib::BSSoundHandle handle;               // 10  BSSoundHandle
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraWeaponIdleSound* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14017dee0
};

static_assert(sizeof(ExtraWeaponIdleSound) == 0x20, "ExtraWeaponIdleSound layout");
static_assert(offsetof(ExtraWeaponIdleSound, next) == 0x08, "ExtraWeaponIdleSound layout");
static_assert(offsetof(ExtraWeaponIdleSound, handle) == 0x10, "ExtraWeaponIdleSound layout");
static_assert(offsetof(ExtraWeaponIdleSound, pad1C) == 0x1C, "ExtraWeaponIdleSound layout");
