// MapLookHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MapLookHandler.cpp;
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
struct MapLookHandler;

struct InputEvent;  // classhdr: method type
struct Struct_140998db0;  // classhdr: method type
struct MapLookHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MapLookHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(MapLookHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(MapLookHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(MapLookHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(MapLookHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(MapLookHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(MapLookHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(MapLookHandler* self, ButtonEvent* event);
};
static_assert(sizeof(MapLookHandler_vtbl) == 0x40, "MapLookHandler vtable");

struct MapLookHandler : public MapInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MapLookHandler();                   // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* a_event__p /* src: GUESS (high) */) override; // slot 001  sub_140998af0
    virtual bool ProcessThumbstick(void* event) override; // slot 005  retail: sub_140998e70
    virtual bool ProcessMouseMove(void* event) override; // slot 006  retail: sub_140998db0
    virtual bool ProcessButton(ButtonEvent* event) override; // slot 007  retail: sub_140998c10

    // flat union member was: const MapLookHandler_vtbl* vtbl;              // classhdr: vtable access

    uint8_t isLookModeHeld;                   // 18  std::uint8_t  // src: GUESS (confidence: high) (set on the map look button press, cleared on release, enables cursor event)
    unsigned char _pad_19[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long ProcessButton(float* vec /* src: GUESS (medium) */);     // sub_140998c10
    SKD_METHOD char ProcessMouseMove(Struct_140998db0* pos /* src: GUESS (low) */); // sub_140998db0
    __declspec(noinline) bool ProcessThumbstick(ButtonEvent* event /* src: GUESS (high) */);           // sub_140998e70
    SKD_METHOD MapLookHandler* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14099f920
};

static_assert(sizeof(MapLookHandler) == 0x20, "MapLookHandler layout");
static_assert(offsetof(MapLookHandler, _refCount) == 0x08, "MapLookHandler layout");
static_assert(offsetof(MapLookHandler, registered) == 0x0C, "MapLookHandler layout");
static_assert(offsetof(MapLookHandler, unk0D) == 0x0D, "MapLookHandler layout");
static_assert(offsetof(MapLookHandler, pad0E) == 0x0E, "MapLookHandler layout");
static_assert(offsetof(MapLookHandler, mapMenu) == 0x10, "MapLookHandler layout");
static_assert(offsetof(MapLookHandler, isLookModeHeld) == 0x18, "MapLookHandler layout");
