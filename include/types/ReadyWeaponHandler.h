// ReadyWeaponHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ReadyWeaponHandler.cpp;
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
struct ReadyWeaponHandler;

struct InputEvent;  // classhdr: method type
struct ReadyWeaponHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ReadyWeaponHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(ReadyWeaponHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(ReadyWeaponHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(ReadyWeaponHandler* self, void* event, void* data);
    /* 005 */ void* ProcessMouseMove;  // src: COMMONLIB
    /* 006 */ void (*ProcessButton)(ReadyWeaponHandler* self, ButtonEvent* event, void* data);
};
static_assert(sizeof(ReadyWeaponHandler_vtbl) == 0x38, "ReadyWeaponHandler vtable");

struct ReadyWeaponHandler : public PlayerInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ReadyWeaponHandler();               // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* a_event /* src: GUESS (high) */) override; // slot 001  sub_1407b5060
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b38d0

    // flat union member was: const ReadyWeaponHandler_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ReadyWeaponHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407b1c80
    SKD_METHOD void ProcessButton_1407b38d0(void* a2__p); // sub_1407b38d0
};

static_assert(sizeof(ReadyWeaponHandler) == 0x10, "ReadyWeaponHandler layout");
static_assert(offsetof(ReadyWeaponHandler, inputEventHandlingEnabled) == 0x08, "ReadyWeaponHandler layout");
static_assert(offsetof(ReadyWeaponHandler, pad09) == 0x09, "ReadyWeaponHandler layout");
static_assert(offsetof(ReadyWeaponHandler, pad0A) == 0x0A, "ReadyWeaponHandler layout");
static_assert(offsetof(ReadyWeaponHandler, pad0C) == 0x0C, "ReadyWeaponHandler layout");
