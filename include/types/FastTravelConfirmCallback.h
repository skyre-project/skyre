// FastTravelConfirmCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MapMenu;
struct FastTravelConfirmCallback;

struct FastTravelConfirmCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FastTravelConfirmCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(FastTravelConfirmCallback* self, uint8_t button);
};
static_assert(sizeof(FastTravelConfirmCallback_vtbl) == 0x10, "FastTravelConfirmCallback vtable");

struct FastTravelConfirmCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FastTravelConfirmCallback();        // slot 000
    virtual void Run(uint8_t button);                   // slot 001

    // flat union member was: const FastTravelConfirmCallback_vtbl* vtbl;   // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    MapMenu* mapMenu;                         // 10
    int32_t cursorPosX;                       // 18  std::int32_t
    int32_t cursorPosY;                       // 1C  std::int32_t
};

static_assert(sizeof(FastTravelConfirmCallback) == 0x20, "FastTravelConfirmCallback layout");
static_assert(offsetof(FastTravelConfirmCallback, _refCount) == 0x08, "FastTravelConfirmCallback layout");
static_assert(offsetof(FastTravelConfirmCallback, pad0C) == 0x0C, "FastTravelConfirmCallback layout");
static_assert(offsetof(FastTravelConfirmCallback, mapMenu) == 0x10, "FastTravelConfirmCallback layout");
static_assert(offsetof(FastTravelConfirmCallback, cursorPosX) == 0x18, "FastTravelConfirmCallback layout");
static_assert(offsetof(FastTravelConfirmCallback, cursorPosY) == 0x1C, "FastTravelConfirmCallback layout");
