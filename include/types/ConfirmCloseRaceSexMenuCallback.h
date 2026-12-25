// ConfirmCloseRaceSexMenuCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct RaceSexMenu;
struct ConfirmCloseRaceSexMenuCallback;

struct ConfirmCloseRaceSexMenuCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConfirmCloseRaceSexMenuCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ConfirmCloseRaceSexMenuCallback* self, uint8_t button);
};
static_assert(sizeof(ConfirmCloseRaceSexMenuCallback_vtbl) == 0x10, "ConfirmCloseRaceSexMenuCallback vtable");

struct ConfirmCloseRaceSexMenuCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConfirmCloseRaceSexMenuCallback();  // slot 000
    virtual void Run(uint8_t button);                   // slot 001

    // flat union member was: const ConfirmCloseRaceSexMenuCallback_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    RaceSexMenu* menu;                        // 10
};

static_assert(sizeof(ConfirmCloseRaceSexMenuCallback) == 0x18, "ConfirmCloseRaceSexMenuCallback layout");
static_assert(offsetof(ConfirmCloseRaceSexMenuCallback, _refCount) == 0x08, "ConfirmCloseRaceSexMenuCallback layout");
static_assert(offsetof(ConfirmCloseRaceSexMenuCallback, pad0C) == 0x0C, "ConfirmCloseRaceSexMenuCallback layout");
static_assert(offsetof(ConfirmCloseRaceSexMenuCallback, menu) == 0x10, "ConfirmCloseRaceSexMenuCallback layout");
