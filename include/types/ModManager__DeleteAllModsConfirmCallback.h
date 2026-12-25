// ModManager::DeleteAllModsConfirmCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/ModManager/ModManager__DeleteAllModsConfirmCallback.cpp;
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

struct ModManager__DeleteAllModsConfirmCallback;

struct ModManager__DeleteAllModsConfirmCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ModManager__DeleteAllModsConfirmCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ModManager__DeleteAllModsConfirmCallback* self, uint8_t button);
};
static_assert(sizeof(ModManager__DeleteAllModsConfirmCallback_vtbl) == 0x10, "ModManager__DeleteAllModsConfirmCallback vtable");

struct ModManager__DeleteAllModsConfirmCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ModManager__DeleteAllModsConfirmCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_1405b74f0

    // flat union member was: const ModManager__DeleteAllModsConfirmCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Invoke(char confirmed /* src: GUESS (medium) */); // sub_1405b74f0
    SKD_METHOD ModManager__DeleteAllModsConfirmCallback* Destruct_1405b7b50(char flags); // sub_1405b7b50
};

static_assert(sizeof(ModManager__DeleteAllModsConfirmCallback) == 0x10, "ModManager__DeleteAllModsConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteAllModsConfirmCallback, _refCount) == 0x08, "ModManager__DeleteAllModsConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteAllModsConfirmCallback, pad0C) == 0x0C, "ModManager__DeleteAllModsConfirmCallback layout");
