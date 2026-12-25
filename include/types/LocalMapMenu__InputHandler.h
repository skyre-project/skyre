// LocalMapMenu::InputHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/LocalMapMenu__InputHandler.cpp;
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
struct LocalMapMenu;
struct MotionGestureEvent;
struct SixaxisEvent;
struct LocalMapMenu__InputHandler;

struct Struct_140994bd0;  // classhdr: method type
struct LocalMapMenu__InputHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LocalMapMenu__InputHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(LocalMapMenu__InputHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(LocalMapMenu__InputHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(LocalMapMenu__InputHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(LocalMapMenu__InputHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(LocalMapMenu__InputHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(LocalMapMenu__InputHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(LocalMapMenu__InputHandler* self, ButtonEvent* event);
};
static_assert(sizeof(LocalMapMenu__InputHandler_vtbl) == 0x40, "LocalMapMenu__InputHandler vtable");

struct ThumbstickEvent;  // classhdr: method type
struct LocalMapMenu__InputHandler : public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LocalMapMenu__InputHandler();       // slot 000
    virtual bool CanProcess(InputEvent* event) override; // slot 001  retail: sub_1409948a0
    virtual bool ProcessThumbstick(void* event) override; // slot 005  retail: sub_1409949d0
    virtual bool ProcessMouseMove(void* event) override; // slot 006  retail: sub_140994bd0
    virtual bool ProcessButton(ButtonEvent* event) override; // slot 007  retail: sub_140994a30

    // flat union member was: const LocalMapMenu__InputHandler_vtbl* vtbl;  // classhdr: vtable access

    LocalMapMenu* localMapMenu;               // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int IsEventTargetValid(int* target /* src: GUESS (low) event target object */); // sub_1409948a0
    SKD_METHOD char ProcessInputEvent(ButtonEvent* event__p /* src: GUESS (low) */); // sub_140994a30
    SKD_METHOD char HandleMapDrag(Struct_140994bd0* inputDelta /* src: GUESS (low) (only shape known: ints at +0x28/+0x2C) */); // sub_140994bd0
    SKD_METHOD LocalMapMenu__InputHandler* Destruct_140995ea0(char flags /* src: GUESS (medium) */); // sub_140995ea0
    SKD_METHOD bool ProcessThumbstick_1409949d0(ThumbstickEvent* event); // sub_1409949d0
};

static_assert(sizeof(LocalMapMenu__InputHandler) == 0x18, "LocalMapMenu__InputHandler layout");
static_assert(offsetof(LocalMapMenu__InputHandler, _refCount) == 0x08, "LocalMapMenu__InputHandler layout");
static_assert(offsetof(LocalMapMenu__InputHandler, registered) == 0x0C, "LocalMapMenu__InputHandler layout");
static_assert(offsetof(LocalMapMenu__InputHandler, unk0D) == 0x0D, "LocalMapMenu__InputHandler layout");
static_assert(offsetof(LocalMapMenu__InputHandler, pad0E) == 0x0E, "LocalMapMenu__InputHandler layout");
static_assert(offsetof(LocalMapMenu__InputHandler, localMapMenu) == 0x10, "LocalMapMenu__InputHandler layout");
