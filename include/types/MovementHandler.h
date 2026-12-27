// MovementHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementHandler.cpp;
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
struct MovementHandler;

struct Struct_1407b37c0;  // classhdr: method type
struct InputEvent;  // classhdr: method type
struct MovementHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MovementHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(MovementHandler* self, void* event);
    /* 002 */ void (*ProcessThumbstick)(MovementHandler* self, void* event, void* data);
    /* 003 */ void (*ProcessSixaxis)(MovementHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick_4)(MovementHandler* self, void* event, void* data);
    /* 005 */ void* ProcessMouseMove;  // src: COMMONLIB
    /* 006 */ void (*ProcessButton)(MovementHandler* self, ButtonEvent* event, void* data);
};
static_assert(sizeof(MovementHandler_vtbl) == 0x38, "MovementHandler vtable");

struct MovementHandler : public PlayerInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementHandler();                  // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event /* src: GUESS (medium) */) override; // slot 001  sub_1407b4fb0
    virtual void ProcessThumbstick(void* event, void* data) override; // slot 004  retail: sub_1407b38c0
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b37c0

    // flat union member was: const MovementHandler_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407b1c10
    SKD_METHOD void HandleEvent(float* obj /* src: GUESS (low) */, Struct_1407b37c0* out /* src: GUESS (low) */);   // sub_1407b37c0
};

static_assert(sizeof(MovementHandler) == 0x10, "MovementHandler layout");
static_assert(offsetof(MovementHandler, inputEventHandlingEnabled) == 0x08, "MovementHandler layout");
static_assert(offsetof(MovementHandler, pad09) == 0x09, "MovementHandler layout");
static_assert(offsetof(MovementHandler, pad0A) == 0x0A, "MovementHandler layout");
static_assert(offsetof(MovementHandler, pad0C) == 0x0C, "MovementHandler layout");
