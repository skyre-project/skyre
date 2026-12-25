// PerkSelectConfirmCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct StatsMenu;
struct PerkSelectConfirmCallback;

struct PerkSelectConfirmCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PerkSelectConfirmCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(PerkSelectConfirmCallback* self, uint8_t button);
};
static_assert(sizeof(PerkSelectConfirmCallback_vtbl) == 0x10, "PerkSelectConfirmCallback vtable");

struct PerkSelectConfirmCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PerkSelectConfirmCallback();        // slot 000
    virtual void Run(uint8_t button);                   // slot 001

    // flat union member was: const PerkSelectConfirmCallback_vtbl* vtbl;   // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    StatsMenu* menu;                          // 10
};

static_assert(sizeof(PerkSelectConfirmCallback) == 0x18, "PerkSelectConfirmCallback layout");
static_assert(offsetof(PerkSelectConfirmCallback, _refCount) == 0x08, "PerkSelectConfirmCallback layout");
static_assert(offsetof(PerkSelectConfirmCallback, pad0C) == 0x0C, "PerkSelectConfirmCallback layout");
static_assert(offsetof(PerkSelectConfirmCallback, menu) == 0x10, "PerkSelectConfirmCallback layout");
