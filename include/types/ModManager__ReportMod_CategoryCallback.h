// ModManager::ReportMod_CategoryCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/ModManager/ModManager__ReportMod_CategoryCallback.cpp;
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

struct ModManager__ReportMod_CategoryCallback;

struct ModManager__ReportMod_CategoryCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ModManager__ReportMod_CategoryCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ModManager__ReportMod_CategoryCallback* self, uint8_t button);
};
static_assert(sizeof(ModManager__ReportMod_CategoryCallback_vtbl) == 0x10, "ModManager__ReportMod_CategoryCallback vtable");

struct ModManager__ReportMod_CategoryCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ModManager__ReportMod_CategoryCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_1405b78b0

    // flat union member was: const ModManager__ReportMod_CategoryCallback_vtbl* vtbl; // classhdr: vtable access

    void* reportModObjectInterface;           // 10  // src: FO4_PDB (confidence: high) ReportMod_CategoryCallback::reportMod.pObjectInterface (value interface released and cleared in the destructor of both games)
    uint32_t reportModType;                   // 18  std::uint32_t  // src: FO4_PDB (confidence: high) ReportMod_CategoryCallback::reportMod.Type (type word tested for the managed bit 0x40 in the destructor of both games)
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ModManager__ReportMod_CategoryCallback* Destruct_1405b7e70(char deleteFlags /* src: GUESS (medium) */); // sub_1405b7e70
    SKD_METHOD void Run_1405b78b0(int8_t category /* src: GUESS (medium) */); // sub_1405b78b0
};

static_assert(sizeof(ModManager__ReportMod_CategoryCallback) == 0x28, "ModManager__ReportMod_CategoryCallback layout");
static_assert(offsetof(ModManager__ReportMod_CategoryCallback, _refCount) == 0x08, "ModManager__ReportMod_CategoryCallback layout");
static_assert(offsetof(ModManager__ReportMod_CategoryCallback, pad0C) == 0x0C, "ModManager__ReportMod_CategoryCallback layout");
static_assert(offsetof(ModManager__ReportMod_CategoryCallback, reportModObjectInterface) == 0x10, "ModManager__ReportMod_CategoryCallback layout");
static_assert(offsetof(ModManager__ReportMod_CategoryCallback, reportModType) == 0x18, "ModManager__ReportMod_CategoryCallback layout");
static_assert(offsetof(ModManager__ReportMod_CategoryCallback, unk20) == 0x20, "ModManager__ReportMod_CategoryCallback layout");
