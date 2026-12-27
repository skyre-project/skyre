// RunHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/RunHandler.cpp;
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
struct RunHandler;

struct Struct_1407b3930;  // classhdr: method type
struct InputEvent;  // classhdr: method type
struct RunHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RunHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(RunHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(RunHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(RunHandler* self, void* event, void* data);
    /* 005 */ void (*UpdateHeldStateActive)(RunHandler* self, ButtonEvent* event);
    /* 006 */ void (*SetHeldStateActive)(RunHandler* self, bool flag);
    /* 007 */ void (*UpdateHeldStateActive_7)(RunHandler* self, ButtonEvent* event);
    /* 008 */ void (*SetHeldStateActive_8)(RunHandler* self, bool flag);
};
static_assert(sizeof(RunHandler_vtbl) == 0x48, "RunHandler vtable");

struct RunHandler : public HeldStateHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RunHandler();                       // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event /* src: GUESS (medium) */) override; // slot 001  sub_1407b5090
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b3930

    // flat union member was: const RunHandler_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD RunHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407b1cb0
    SKD_METHOD void ProcessButton(ButtonEvent* buttonEvent /* src: GUESS (medium) */, Struct_1407b3930* controlsData /* src: GUESS (medium) */);           // sub_1407b3930
};

static_assert(sizeof(RunHandler) == 0x18, "RunHandler layout");
static_assert(offsetof(RunHandler, inputEventHandlingEnabled) == 0x08, "RunHandler layout");
static_assert(offsetof(RunHandler, pad09) == 0x09, "RunHandler layout");
static_assert(offsetof(RunHandler, pad0A) == 0x0A, "RunHandler layout");
static_assert(offsetof(RunHandler, pad0C) == 0x0C, "RunHandler layout");
static_assert(offsetof(RunHandler, heldStateActive) == 0x10, "RunHandler layout");
static_assert(offsetof(RunHandler, triggerReleaseEvent) == 0x11, "RunHandler layout");
static_assert(offsetof(RunHandler, pad12) == 0x12, "RunHandler layout");
static_assert(offsetof(RunHandler, pad14) == 0x14, "RunHandler layout");
