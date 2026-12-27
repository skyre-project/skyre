// ShoutHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ShoutHandler.cpp;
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
struct ShoutHandler;

struct InputEvent;  // classhdr: method type
struct ShoutHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ShoutHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(ShoutHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(ShoutHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(ShoutHandler* self, void* event, void* data);
    /* 005 */ void* ProcessMouseMove;  // src: COMMONLIB
    /* 006 */ void (*ProcessButton)(ShoutHandler* self, ButtonEvent* event, void* data);
};
static_assert(sizeof(ShoutHandler_vtbl) == 0x38, "ShoutHandler vtable");

struct ShoutHandler : public PlayerInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ShoutHandler();                     // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event__p /* src: GUESS (medium) */) override; // slot 001  sub_1407b50c0
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b3960

    // flat union member was: const ShoutHandler_vtbl* vtbl;                // classhdr: vtable access

    uint8_t shoutActivationFailed;            // 10  std::uint8_t  // src: GUESS (confidence: medium) (set when TryActivateShout fails; presses are then ignored until release)
    uint8_t isShoutButtonHeld;                // 11  std::uint8_t  // src: GUESS (confidence: high) (set from the pressed state of the button event)
    unsigned char _pad_12[0x6];
    clib::BSFixedString userEvent;            // 18  BSFixedString  // src: GUESS (confidence: medium) (assigned the button event's user event name when the button is first pressed)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ShoutHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407b1ce0
    SKD_METHOD void ProcessButton(float* ref /* src: GUESS (low) */);           // sub_1407b3960
};

static_assert(sizeof(ShoutHandler) == 0x20, "ShoutHandler layout");
static_assert(offsetof(ShoutHandler, inputEventHandlingEnabled) == 0x08, "ShoutHandler layout");
static_assert(offsetof(ShoutHandler, pad09) == 0x09, "ShoutHandler layout");
static_assert(offsetof(ShoutHandler, pad0A) == 0x0A, "ShoutHandler layout");
static_assert(offsetof(ShoutHandler, pad0C) == 0x0C, "ShoutHandler layout");
static_assert(offsetof(ShoutHandler, shoutActivationFailed) == 0x10, "ShoutHandler layout");
static_assert(offsetof(ShoutHandler, isShoutButtonHeld) == 0x11, "ShoutHandler layout");
static_assert(offsetof(ShoutHandler, userEvent) == 0x18, "ShoutHandler layout");
