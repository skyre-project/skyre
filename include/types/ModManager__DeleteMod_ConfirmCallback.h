// ModManager::DeleteMod_ConfirmCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/ModManager/ModManager__DeleteMod_ConfirmCallback.cpp;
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

struct ModManager__DeleteMod_ConfirmCallback;

struct ModManager__DeleteMod_ConfirmCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ModManager__DeleteMod_ConfirmCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ModManager__DeleteMod_ConfirmCallback* self, uint8_t button);
};
static_assert(sizeof(ModManager__DeleteMod_ConfirmCallback_vtbl) == 0x10, "ModManager__DeleteMod_ConfirmCallback vtable");

struct ModManager__DeleteMod_ConfirmCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ModManager__DeleteMod_ConfirmCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_1405b7880

    // flat union member was: const ModManager__DeleteMod_ConfirmCallback_vtbl* vtbl; // classhdr: vtable access

    void* deleteModObjectInterface;           // 10  // src: FO4_PDB (confidence: high) DeleteMod_ConfirmCallback::deleteMod.pObjectInterface (value interface released and cleared in the destructor of both games)
    uint32_t deleteModType;                   // 18  std::uint32_t  // src: FO4_PDB (confidence: high) DeleteMod_ConfirmCallback::deleteMod.Type (type word tested for the managed bit 0x40 in the destructor of both games)
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ModManager__DeleteMod_ConfirmCallback* Destruct_1405b7c00(char deleteFlags /* src: GUESS (medium) */); // sub_1405b7c00
};

static_assert(sizeof(ModManager__DeleteMod_ConfirmCallback) == 0x28, "ModManager__DeleteMod_ConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteMod_ConfirmCallback, _refCount) == 0x08, "ModManager__DeleteMod_ConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteMod_ConfirmCallback, pad0C) == 0x0C, "ModManager__DeleteMod_ConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteMod_ConfirmCallback, deleteModObjectInterface) == 0x10, "ModManager__DeleteMod_ConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteMod_ConfirmCallback, deleteModType) == 0x18, "ModManager__DeleteMod_ConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteMod_ConfirmCallback, unk20) == 0x20, "ModManager__DeleteMod_ConfirmCallback layout");
