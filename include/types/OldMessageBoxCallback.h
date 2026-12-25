// OldMessageBoxCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Callback;
struct OldMessageBoxCallback;

struct OldMessageBoxCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(OldMessageBoxCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(OldMessageBoxCallback* self, uint8_t button);
};
static_assert(sizeof(OldMessageBoxCallback_vtbl) == 0x10, "OldMessageBoxCallback vtable");

struct OldMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~OldMessageBoxCallback();            // slot 000
    virtual void Run(uint8_t button);                   // slot 001

    // flat union member was: const OldMessageBoxCallback_vtbl* vtbl;       // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    Callback* callback;                       // 10
};

static_assert(sizeof(OldMessageBoxCallback) == 0x18, "OldMessageBoxCallback layout");
static_assert(offsetof(OldMessageBoxCallback, _refCount) == 0x08, "OldMessageBoxCallback layout");
static_assert(offsetof(OldMessageBoxCallback, pad0C) == 0x0C, "OldMessageBoxCallback layout");
static_assert(offsetof(OldMessageBoxCallback, callback) == 0x10, "OldMessageBoxCallback layout");
