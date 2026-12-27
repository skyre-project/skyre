// AutoMoveHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/AutoMoveHandler.cpp;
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
struct AutoMoveHandler;

struct InputEvent;  // classhdr: method type
struct AutoMoveHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AutoMoveHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(AutoMoveHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(AutoMoveHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(AutoMoveHandler* self, void* event, void* data);
    /* 005 */ void* ProcessMouseMove;  // src: COMMONLIB
    /* 006 */ void (*ProcessButton)(AutoMoveHandler* self, ButtonEvent* event, void* data);
};
static_assert(sizeof(AutoMoveHandler_vtbl) == 0x38, "AutoMoveHandler vtable");

struct AutoMoveHandler : public PlayerInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoMoveHandler();                  // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event /* src: GUESS (high) */) override; // slot 001  sub_1407b4ee0
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b3130

    // flat union member was: const AutoMoveHandler_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AutoMoveHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407b1a60
    SKD_METHOD void ProcessButton_1407b3130(void* buttonEvent__p, void* a3__p); // sub_1407b3130
};

static_assert(sizeof(AutoMoveHandler) == 0x10, "AutoMoveHandler layout");
static_assert(offsetof(AutoMoveHandler, inputEventHandlingEnabled) == 0x08, "AutoMoveHandler layout");
static_assert(offsetof(AutoMoveHandler, pad09) == 0x09, "AutoMoveHandler layout");
static_assert(offsetof(AutoMoveHandler, pad0A) == 0x0A, "AutoMoveHandler layout");
static_assert(offsetof(AutoMoveHandler, pad0C) == 0x0C, "AutoMoveHandler layout");
