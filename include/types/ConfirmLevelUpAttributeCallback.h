// ConfirmLevelUpAttributeCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/ConfirmLevelUpAttributeCallback.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct LevelUpMenu;
struct ConfirmLevelUpAttributeCallback;

struct ConfirmLevelUpAttributeCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConfirmLevelUpAttributeCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ConfirmLevelUpAttributeCallback* self, uint8_t button);
};
static_assert(sizeof(ConfirmLevelUpAttributeCallback_vtbl) == 0x10, "ConfirmLevelUpAttributeCallback vtable");

struct ConfirmLevelUpAttributeCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConfirmLevelUpAttributeCallback();  // slot 000
    virtual void Run(uint8_t button);                   // slot 001

    // flat union member was: const ConfirmLevelUpAttributeCallback_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    LevelUpMenu* levelUpMenu;                 // 10
    clib::BV_ConfirmLevelUpAttributeCallback_actorValue actorValue; // 18  ActorValue (view: our accesses)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Run(bool silent /* src: GUESS (medium) */);       // sub_14094ad60
};

static_assert(sizeof(ConfirmLevelUpAttributeCallback) == 0x20, "ConfirmLevelUpAttributeCallback layout");
static_assert(offsetof(ConfirmLevelUpAttributeCallback, _refCount) == 0x08, "ConfirmLevelUpAttributeCallback layout");
static_assert(offsetof(ConfirmLevelUpAttributeCallback, pad0C) == 0x0C, "ConfirmLevelUpAttributeCallback layout");
static_assert(offsetof(ConfirmLevelUpAttributeCallback, levelUpMenu) == 0x10, "ConfirmLevelUpAttributeCallback layout");
static_assert(offsetof(ConfirmLevelUpAttributeCallback, actorValue) == 0x18, "ConfirmLevelUpAttributeCallback layout");
