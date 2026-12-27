// MapInputHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MapInputHandler.cpp;
// keep it in step with the class file.
// REAL BASES: MenuEventHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MenuEventHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MenuEventHandler.h"

struct ButtonEvent;
struct MapMenu;
struct MotionGestureEvent;
struct SixaxisEvent;
struct MapInputHandler;

struct MapInputHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MapInputHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(MapInputHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(MapInputHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(MapInputHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(MapInputHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(MapInputHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(MapInputHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(MapInputHandler* self, ButtonEvent* event);
};
static_assert(sizeof(MapInputHandler_vtbl) == 0x40, "MapInputHandler vtable");

struct MapInputHandler : public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MapInputHandler();                  // slot 000

    // flat union member was: const MapInputHandler_vtbl* vtbl;             // classhdr: vtable access

    MapMenu* mapMenu;                         // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MapInputHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14099f8f0
};

static_assert(sizeof(MapInputHandler) == 0x18, "MapInputHandler layout");
static_assert(offsetof(MapInputHandler, _refCount) == 0x08, "MapInputHandler layout");
static_assert(offsetof(MapInputHandler, registered) == 0x0C, "MapInputHandler layout");
static_assert(offsetof(MapInputHandler, unk0D) == 0x0D, "MapInputHandler layout");
static_assert(offsetof(MapInputHandler, pad0E) == 0x0E, "MapInputHandler layout");
static_assert(offsetof(MapInputHandler, mapMenu) == 0x10, "MapInputHandler layout");
