// ExtraActivateLoopSound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraActivateLoopSound.cpp;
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
struct ExtraActivateLoopSound;

struct ExtraActivateLoopSound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraActivateLoopSound* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraActivateLoopSound* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraActivateLoopSound_vtbl) == 0x18, "ExtraActivateLoopSound vtable");

struct ExtraActivateLoopSound : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraActivateLoopSound();           // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185610

    // flat union member was: const ExtraActivateLoopSound_vtbl* vtbl;      // classhdr: vtable access

    clib::BSSoundHandle handle;               // 10  BSSoundHandle
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraActivateLoopSound* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017c0d0
};

static_assert(sizeof(ExtraActivateLoopSound) == 0x20, "ExtraActivateLoopSound layout");
static_assert(offsetof(ExtraActivateLoopSound, next) == 0x08, "ExtraActivateLoopSound layout");
static_assert(offsetof(ExtraActivateLoopSound, handle) == 0x10, "ExtraActivateLoopSound layout");
static_assert(offsetof(ExtraActivateLoopSound, pad1C) == 0x1C, "ExtraActivateLoopSound layout");
