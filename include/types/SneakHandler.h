// SneakHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/SneakHandler.cpp;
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
struct SneakHandler;

struct InputEvent;  // classhdr: method type
struct SneakHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SneakHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(SneakHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(SneakHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(SneakHandler* self, void* event, void* data);
    /* 005 */ void* ProcessMouseMove;  // src: COMMONLIB
    /* 006 */ void (*ProcessButton)(SneakHandler* self, ButtonEvent* event, void* data);
};
static_assert(sizeof(SneakHandler_vtbl) == 0x38, "SneakHandler vtable");

struct SneakHandler : public PlayerInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SneakHandler();                     // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* a_event /* src: GUESS (high) */) override; // slot 001  sub_1407b5140
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b3a80

    // flat union member was: const SneakHandler_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SneakHandler* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_1407b1d80
    __declspec(noinline) long long ProcessButton(ButtonEvent* event /* src: GUESS (medium) */);          // sub_1407b3a80
};

static_assert(sizeof(SneakHandler) == 0x10, "SneakHandler layout");
static_assert(offsetof(SneakHandler, inputEventHandlingEnabled) == 0x08, "SneakHandler layout");
static_assert(offsetof(SneakHandler, pad09) == 0x09, "SneakHandler layout");
static_assert(offsetof(SneakHandler, pad0A) == 0x0A, "SneakHandler layout");
static_assert(offsetof(SneakHandler, pad0C) == 0x0C, "SneakHandler layout");
