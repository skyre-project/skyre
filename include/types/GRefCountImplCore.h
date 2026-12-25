// GRefCountImplCore -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct GRefCountImplCore;

struct GRefCountImplCore_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GRefCountImplCore* self, unsigned int flags);
};
static_assert(sizeof(GRefCountImplCore_vtbl) == 0x8, "GRefCountImplCore vtable");

struct GRefCountImplCore {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GRefCountImplCore();                // slot 000

    // flat union member was: const GRefCountImplCore_vtbl* vtbl;           // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    uint32_t _pad0C;                          // 0C  std::uint32_t
};

static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore layout");
static_assert(offsetof(GRefCountImplCore, _refCount) == 0x08, "GRefCountImplCore layout");
static_assert(offsetof(GRefCountImplCore, _pad0C) == 0x0C, "GRefCountImplCore layout");
