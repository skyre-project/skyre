// PlacePlayerMarkerCallbackFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/PlacePlayerMarkerCallbackFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MapMenu;
struct PlacePlayerMarkerCallbackFunctor;

struct PlacePlayerMarkerCallbackFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlacePlayerMarkerCallbackFunctor* self, unsigned int flags);
    /* 001 */ void (*Run)(PlacePlayerMarkerCallbackFunctor* self, uint8_t button);
};
static_assert(sizeof(PlacePlayerMarkerCallbackFunctor_vtbl) == 0x10, "PlacePlayerMarkerCallbackFunctor vtable");

struct PlacePlayerMarkerCallbackFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlacePlayerMarkerCallbackFunctor(); // slot 000
    virtual void Run(uint8_t button);                   // slot 001

    // flat union member was: const PlacePlayerMarkerCallbackFunctor_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    MapMenu* mapMenu;                         // 10
    int32_t cursorPosX;                       // 18  std::int32_t
    int32_t cursorPosY;                       // 1C  std::int32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Run(char kind /* src: GUESS (low) */);    // sub_14099f790
};

static_assert(sizeof(PlacePlayerMarkerCallbackFunctor) == 0x20, "PlacePlayerMarkerCallbackFunctor layout");
static_assert(offsetof(PlacePlayerMarkerCallbackFunctor, _refCount) == 0x08, "PlacePlayerMarkerCallbackFunctor layout");
static_assert(offsetof(PlacePlayerMarkerCallbackFunctor, pad0C) == 0x0C, "PlacePlayerMarkerCallbackFunctor layout");
static_assert(offsetof(PlacePlayerMarkerCallbackFunctor, mapMenu) == 0x10, "PlacePlayerMarkerCallbackFunctor layout");
static_assert(offsetof(PlacePlayerMarkerCallbackFunctor, cursorPosX) == 0x18, "PlacePlayerMarkerCallbackFunctor layout");
static_assert(offsetof(PlacePlayerMarkerCallbackFunctor, cursorPosY) == 0x1C, "PlacePlayerMarkerCallbackFunctor layout");
