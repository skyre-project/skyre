// JumpHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/JumpHandler.cpp;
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
struct JumpHandler;

struct InputEvent;  // classhdr: method type
struct JumpHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(JumpHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(JumpHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(JumpHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(JumpHandler* self, void* event, void* data);
    /* 005 */ void* ProcessMouseMove;  // src: COMMONLIB
    /* 006 */ void (*ProcessButton)(JumpHandler* self, ButtonEvent* event, void* data);
};
static_assert(sizeof(JumpHandler_vtbl) == 0x38, "JumpHandler vtable");

struct JumpHandler : public PlayerInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~JumpHandler();                      // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event /* src: GUESS (medium) */) override; // slot 001  sub_1407b4f10
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b3150

    // flat union member was: const JumpHandler_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD JumpHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407b1b90
    SKD_METHOD char ProcessButton(ButtonEvent* event /* src: GUESS (medium) */);          // sub_1407b3150
};

static_assert(sizeof(JumpHandler) == 0x10, "JumpHandler layout");
static_assert(offsetof(JumpHandler, inputEventHandlingEnabled) == 0x08, "JumpHandler layout");
static_assert(offsetof(JumpHandler, pad09) == 0x09, "JumpHandler layout");
static_assert(offsetof(JumpHandler, pad0A) == 0x0A, "JumpHandler layout");
static_assert(offsetof(JumpHandler, pad0C) == 0x0C, "JumpHandler layout");
