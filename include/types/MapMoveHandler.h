// MapMoveHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MapMoveHandler.cpp;
// keep it in step with the class file.
// REAL BASES: MapInputHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MapInputHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MapInputHandler.h"

struct ButtonEvent;
struct MapMenu;
struct MotionGestureEvent;
struct SixaxisEvent;
struct MapMoveHandler;

struct InputEvent;  // classhdr: method type
struct MapMoveHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MapMoveHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(MapMoveHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(MapMoveHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(MapMoveHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(MapMoveHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(MapMoveHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(MapMoveHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(MapMoveHandler* self, ButtonEvent* event);
};
static_assert(sizeof(MapMoveHandler_vtbl) == 0x40, "MapMoveHandler vtable");

struct MapMoveHandler : public MapInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MapMoveHandler();                   // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event__p /* src: GUESS (medium) */) override; // slot 001  sub_140998f30
    virtual bool ProcessThumbstick(void* event) override; // slot 005  retail: sub_140998f60

    // flat union member was: const MapMoveHandler_vtbl* vtbl;              // classhdr: vtable access

    unsigned char unk18[0x8];                         // 18  BSTPoint2<float>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MapMoveHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14099f9c0
};

static_assert(sizeof(MapMoveHandler) == 0x20, "MapMoveHandler layout");
static_assert(offsetof(MapMoveHandler, _refCount) == 0x08, "MapMoveHandler layout");
static_assert(offsetof(MapMoveHandler, registered) == 0x0C, "MapMoveHandler layout");
static_assert(offsetof(MapMoveHandler, unk0D) == 0x0D, "MapMoveHandler layout");
static_assert(offsetof(MapMoveHandler, pad0E) == 0x0E, "MapMoveHandler layout");
static_assert(offsetof(MapMoveHandler, mapMenu) == 0x10, "MapMoveHandler layout");
static_assert(offsetof(MapMoveHandler, unk18) == 0x18, "MapMoveHandler layout");
