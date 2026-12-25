// ConfirmDestructiveChangesCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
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
struct ConfirmDestructiveChangesCallback;

struct ConfirmDestructiveChangesCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConfirmDestructiveChangesCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(ConfirmDestructiveChangesCallback* self, uint8_t button);
};
static_assert(sizeof(ConfirmDestructiveChangesCallback_vtbl) == 0x10, "ConfirmDestructiveChangesCallback vtable");

struct ConfirmDestructiveChangesCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConfirmDestructiveChangesCallback(); // slot 000
    virtual void Run(uint8_t button);                   // slot 001

    // flat union member was: const ConfirmDestructiveChangesCallback_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    RaceSexMenu* menu;                        // 10
    uint32_t preset;                          // 18  std::uint32_t  // src: GUESS (confidence: medium) (set from CreateCallback's preset, passed to ChangeHeadPreset)
    uint32_t unk18;                           // 1C  std::uint32_t
};

static_assert(sizeof(ConfirmDestructiveChangesCallback) == 0x20, "ConfirmDestructiveChangesCallback layout");
static_assert(offsetof(ConfirmDestructiveChangesCallback, _refCount) == 0x08, "ConfirmDestructiveChangesCallback layout");
static_assert(offsetof(ConfirmDestructiveChangesCallback, pad0C) == 0x0C, "ConfirmDestructiveChangesCallback layout");
static_assert(offsetof(ConfirmDestructiveChangesCallback, menu) == 0x10, "ConfirmDestructiveChangesCallback layout");
static_assert(offsetof(ConfirmDestructiveChangesCallback, preset) == 0x18, "ConfirmDestructiveChangesCallback layout");
static_assert(offsetof(ConfirmDestructiveChangesCallback, unk18) == 0x1C, "ConfirmDestructiveChangesCallback layout");
