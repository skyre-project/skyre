// ToggleRunHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ToggleRunHandler.cpp;
// keep it in step with the class file.
// REAL BASES: PlayerInputHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PlayerInputHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PlayerInputHandler.h"

struct ButtonEvent;
struct SixaxisEvent;
struct ToggleRunHandler;

struct InputEvent;  // classhdr: method type
struct ToggleRunHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ToggleRunHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(ToggleRunHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(ToggleRunHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(ToggleRunHandler* self, void* event, void* data);
    /* 005 */ void* ProcessMouseMove;  // src: COMMONLIB
    /* 006 */ void (*ProcessButton)(ToggleRunHandler* self, ButtonEvent* event, void* data);
};
static_assert(sizeof(ToggleRunHandler_vtbl) == 0x38, "ToggleRunHandler vtable");

struct ToggleRunHandler : public PlayerInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ToggleRunHandler();                 // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event /* src: GUESS (high) */) override; // slot 001  sub_1407b51d0
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b3c60

    // flat union member was: const ToggleRunHandler_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ToggleRunHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407b1e10
    SKD_METHOD void ProcessButton_1407b3c60(ButtonEvent* buttonEvent, void* object__p); // sub_1407b3c60
};

static_assert(sizeof(ToggleRunHandler) == 0x10, "ToggleRunHandler layout");
static_assert(offsetof(ToggleRunHandler, inputEventHandlingEnabled) == 0x08, "ToggleRunHandler layout");
static_assert(offsetof(ToggleRunHandler, pad09) == 0x09, "ToggleRunHandler layout");
static_assert(offsetof(ToggleRunHandler, pad0A) == 0x0A, "ToggleRunHandler layout");
static_assert(offsetof(ToggleRunHandler, pad0C) == 0x0C, "ToggleRunHandler layout");
