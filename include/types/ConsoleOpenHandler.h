// ConsoleOpenHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ConsoleOpenHandler.cpp;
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
struct MotionGestureEvent;
struct SixaxisEvent;
struct ConsoleOpenHandler;

struct InputEvent;  // classhdr: method type
struct ConsoleOpenHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConsoleOpenHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(ConsoleOpenHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(ConsoleOpenHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(ConsoleOpenHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(ConsoleOpenHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(ConsoleOpenHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(ConsoleOpenHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(ConsoleOpenHandler* self, ButtonEvent* event);
};
static_assert(sizeof(ConsoleOpenHandler_vtbl) == 0x40, "ConsoleOpenHandler vtable");

struct ConsoleOpenHandler : public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConsoleOpenHandler();               // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* a_event /* src: GUESS (high) */) override; // slot 001  sub_140962030
    virtual bool ProcessButton(ButtonEvent* event) override; // slot 007  retail: sub_140960e20

    // flat union member was: const ConsoleOpenHandler_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ConsoleOpenHandler* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140960b50
    SKD_METHOD char ProcessButton_140960e20(ButtonEvent* obj__p /* src: GUESS (low) */); // sub_140960e20
};

static_assert(sizeof(ConsoleOpenHandler) == 0x10, "ConsoleOpenHandler layout");
static_assert(offsetof(ConsoleOpenHandler, _refCount) == 0x08, "ConsoleOpenHandler layout");
static_assert(offsetof(ConsoleOpenHandler, registered) == 0x0C, "ConsoleOpenHandler layout");
static_assert(offsetof(ConsoleOpenHandler, unk0D) == 0x0D, "ConsoleOpenHandler layout");
static_assert(offsetof(ConsoleOpenHandler, pad0E) == 0x0E, "ConsoleOpenHandler layout");
