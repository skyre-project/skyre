// SpendSoulCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MagicMenu;
struct SpendSoulCallback;

struct SpendSoulCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SpendSoulCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(SpendSoulCallback* self, uint8_t button);
};
static_assert(sizeof(SpendSoulCallback_vtbl) == 0x10, "SpendSoulCallback vtable");

struct SpendSoulCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SpendSoulCallback();                // slot 000
    virtual void Run(uint8_t button);                   // slot 001

    // flat union member was: const SpendSoulCallback_vtbl* vtbl;           // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    MagicMenu* magicMenu;                     // 10
};

static_assert(sizeof(SpendSoulCallback) == 0x18, "SpendSoulCallback layout");
static_assert(offsetof(SpendSoulCallback, _refCount) == 0x08, "SpendSoulCallback layout");
static_assert(offsetof(SpendSoulCallback, pad0C) == 0x0C, "SpendSoulCallback layout");
static_assert(offsetof(SpendSoulCallback, magicMenu) == 0x10, "SpendSoulCallback layout");
