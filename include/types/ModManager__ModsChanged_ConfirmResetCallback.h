// ModManager::ModsChanged_ConfirmResetCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/ModManager/ModManager__ModsChanged_ConfirmResetCallback.cpp;
// keep it in step with the class file.
// REAL BASES: IMessageBoxCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMessageBoxCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMessageBoxCallback.h"

struct ModManager__ModsChanged_ConfirmResetCallback;

struct ModManager__ModsChanged_ConfirmResetCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ModManager__ModsChanged_ConfirmResetCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ModManager__ModsChanged_ConfirmResetCallback* self, uint8_t button);
};
static_assert(sizeof(ModManager__ModsChanged_ConfirmResetCallback_vtbl) == 0x10, "ModManager__ModsChanged_ConfirmResetCallback vtable");

struct ModManager__ModsChanged_ConfirmResetCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ModManager__ModsChanged_ConfirmResetCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_1405b7890

    // flat union member was: const ModManager__ModsChanged_ConfirmResetCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ModManager__ModsChanged_ConfirmResetCallback* sub_1405b7e40(char flags); // sub_1405b7e40
};

static_assert(sizeof(ModManager__ModsChanged_ConfirmResetCallback) == 0x10, "ModManager__ModsChanged_ConfirmResetCallback layout");
static_assert(offsetof(ModManager__ModsChanged_ConfirmResetCallback, _refCount) == 0x08, "ModManager__ModsChanged_ConfirmResetCallback layout");
static_assert(offsetof(ModManager__ModsChanged_ConfirmResetCallback, pad0C) == 0x0C, "ModManager__ModsChanged_ConfirmResetCallback layout");
