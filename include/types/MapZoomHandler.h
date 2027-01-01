// MapZoomHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MapZoomHandler.cpp;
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
struct MapZoomHandler;

struct InputEvent;  // classhdr: method type
struct MapZoomHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MapZoomHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(MapZoomHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(MapZoomHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(MapZoomHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(MapZoomHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(MapZoomHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(MapZoomHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(MapZoomHandler* self, ButtonEvent* event);
};
static_assert(sizeof(MapZoomHandler_vtbl) == 0x40, "MapZoomHandler vtable");

struct MapZoomHandler : public MapInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MapZoomHandler();                   // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event__p /* src: GUESS (high) */) override; // slot 001  sub_140998f80
    virtual bool ProcessButton(ButtonEvent* event) override; // slot 007  retail: sub_140998ff0

    // flat union member was: const MapZoomHandler_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) char ProcessButton_140998ff0(ButtonEvent* src__p /* src: GUESS (medium) */); // sub_140998ff0
    SKD_METHOD MapZoomHandler* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14099f9f0
};

static_assert(sizeof(MapZoomHandler) == 0x18, "MapZoomHandler layout");
static_assert(offsetof(MapZoomHandler, _refCount) == 0x08, "MapZoomHandler layout");
static_assert(offsetof(MapZoomHandler, registered) == 0x0C, "MapZoomHandler layout");
static_assert(offsetof(MapZoomHandler, unk0D) == 0x0D, "MapZoomHandler layout");
static_assert(offsetof(MapZoomHandler, pad0E) == 0x0E, "MapZoomHandler layout");
static_assert(offsetof(MapZoomHandler, mapMenu) == 0x10, "MapZoomHandler layout");
