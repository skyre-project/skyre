// SprintHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/SprintHandler.cpp;
// keep it in step with the class file.
// REAL BASES: HeldStateHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at HeldStateHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/HeldStateHandler.h"

struct ButtonEvent;
struct SixaxisEvent;
struct SprintHandler;

struct InputEvent;  // classhdr: method type
struct SprintHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SprintHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(SprintHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(SprintHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(SprintHandler* self, void* event, void* data);
    /* 005 */ void (*UpdateHeldStateActive)(SprintHandler* self, ButtonEvent* event);
    /* 006 */ void (*SetHeldStateActive)(SprintHandler* self, bool flag);
    /* 007 */ void (*UpdateHeldStateActive_7)(SprintHandler* self, ButtonEvent* event);
    /* 008 */ void (*SetHeldStateActive_8)(SprintHandler* self, bool flag);
};
static_assert(sizeof(SprintHandler_vtbl) == 0x48, "SprintHandler vtable");

struct SprintHandler : public HeldStateHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SprintHandler();                    // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event /* src: GUESS (high) */) override; // slot 001  sub_1407b5170
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b3b40

    // flat union member was: const SprintHandler_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SprintHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407b1db0
    SKD_METHOD void ProcessButton(ButtonEvent* a2__p /* src: GUESS (low) sprint handler state */);                // sub_1407b3b40
};

static_assert(sizeof(SprintHandler) == 0x18, "SprintHandler layout");
static_assert(offsetof(SprintHandler, inputEventHandlingEnabled) == 0x08, "SprintHandler layout");
static_assert(offsetof(SprintHandler, pad09) == 0x09, "SprintHandler layout");
static_assert(offsetof(SprintHandler, pad0A) == 0x0A, "SprintHandler layout");
static_assert(offsetof(SprintHandler, pad0C) == 0x0C, "SprintHandler layout");
static_assert(offsetof(SprintHandler, heldStateActive) == 0x10, "SprintHandler layout");
static_assert(offsetof(SprintHandler, triggerReleaseEvent) == 0x11, "SprintHandler layout");
static_assert(offsetof(SprintHandler, pad12) == 0x12, "SprintHandler layout");
static_assert(offsetof(SprintHandler, pad14) == 0x14, "SprintHandler layout");
