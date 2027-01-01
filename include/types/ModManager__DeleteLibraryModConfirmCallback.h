// ModManager::DeleteLibraryModConfirmCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/ModManager/ModManager__DeleteLibraryModConfirmCallback.cpp;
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

struct ModManager__DeleteLibraryModConfirmCallback;

struct ModManager__DeleteLibraryModConfirmCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ModManager__DeleteLibraryModConfirmCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ModManager__DeleteLibraryModConfirmCallback* self, uint8_t button);
};
static_assert(sizeof(ModManager__DeleteLibraryModConfirmCallback_vtbl) == 0x10, "ModManager__DeleteLibraryModConfirmCallback vtable");

struct ModManager__DeleteLibraryModConfirmCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ModManager__DeleteLibraryModConfirmCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_1405b7870

    // flat union member was: const ModManager__DeleteLibraryModConfirmCallback_vtbl* vtbl; // classhdr: vtable access

    void* objectInterface;                    // 10  // src: GUESS (confidence: medium) (interface of the held movie value, used to release it)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ModManager__DeleteLibraryModConfirmCallback* Destruct_1405b7b80(char deleteFlags /* src: GUESS (medium) */); // sub_1405b7b80
};

static_assert(sizeof(ModManager__DeleteLibraryModConfirmCallback) == 0x28, "ModManager__DeleteLibraryModConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteLibraryModConfirmCallback, _refCount) == 0x08, "ModManager__DeleteLibraryModConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteLibraryModConfirmCallback, pad0C) == 0x0C, "ModManager__DeleteLibraryModConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteLibraryModConfirmCallback, objectInterface) == 0x10, "ModManager__DeleteLibraryModConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteLibraryModConfirmCallback, unk18) == 0x18, "ModManager__DeleteLibraryModConfirmCallback layout");
static_assert(offsetof(ModManager__DeleteLibraryModConfirmCallback, unk20) == 0x20, "ModManager__DeleteLibraryModConfirmCallback layout");
