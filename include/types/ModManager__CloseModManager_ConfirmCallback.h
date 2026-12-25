// ModManager::CloseModManager_ConfirmCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/ModManager/ModManager__CloseModManager_ConfirmCallback.cpp;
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

struct ModManager__CloseModManager_ConfirmCallback;

struct ModManager__CloseModManager_ConfirmCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ModManager__CloseModManager_ConfirmCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ModManager__CloseModManager_ConfirmCallback* self, uint8_t button);
};
static_assert(sizeof(ModManager__CloseModManager_ConfirmCallback_vtbl) == 0x10, "ModManager__CloseModManager_ConfirmCallback vtable");

struct ModManager__CloseModManager_ConfirmCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ModManager__CloseModManager_ConfirmCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_1405b74a0

    // flat union member was: const ModManager__CloseModManager_ConfirmCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char Invoke(char action /* src: GUESS (low) */); // sub_1405b74a0
    SKD_METHOD ModManager__CloseModManager_ConfirmCallback* Destruct_1405b7b20(char flags); // sub_1405b7b20
};

static_assert(sizeof(ModManager__CloseModManager_ConfirmCallback) == 0x10, "ModManager__CloseModManager_ConfirmCallback layout");
static_assert(offsetof(ModManager__CloseModManager_ConfirmCallback, _refCount) == 0x08, "ModManager__CloseModManager_ConfirmCallback layout");
static_assert(offsetof(ModManager__CloseModManager_ConfirmCallback, pad0C) == 0x0C, "ModManager__CloseModManager_ConfirmCallback layout");
