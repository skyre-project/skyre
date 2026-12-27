// ThumbstickEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/ThumbstickEvent.cpp;
// keep it in step with the class file.
// REAL BASES: IDEvent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IDEvent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IDEvent.h"

struct InputEvent;
struct ThumbstickEvent;

struct ThumbstickEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ThumbstickEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(ThumbstickEvent* self);
    /* 002 */ void* (*QUserEvent)(ThumbstickEvent* self);
};
static_assert(sizeof(ThumbstickEvent_vtbl) == 0x18, "ThumbstickEvent vtable");

struct ThumbstickEvent : public IDEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ThumbstickEvent();                  // slot 000

    // flat union member was: const ThumbstickEvent_vtbl* vtbl;             // classhdr: vtable access

    float xValue;                             // 28
    float yValue;                             // 2C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ThumbstickEvent* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140973150
    SKD_METHOD ThumbstickEvent* Construct_140972660();  // sub_140972660
};

static_assert(sizeof(ThumbstickEvent) == 0x30, "ThumbstickEvent layout");
static_assert(offsetof(ThumbstickEvent, device) == 0x08, "ThumbstickEvent layout");
static_assert(offsetof(ThumbstickEvent, eventType) == 0x0C, "ThumbstickEvent layout");
static_assert(offsetof(ThumbstickEvent, next) == 0x10, "ThumbstickEvent layout");
static_assert(offsetof(ThumbstickEvent, userEvent) == 0x18, "ThumbstickEvent layout");
static_assert(offsetof(ThumbstickEvent, idCode) == 0x20, "ThumbstickEvent layout");
static_assert(offsetof(ThumbstickEvent, pad24) == 0x24, "ThumbstickEvent layout");
static_assert(offsetof(ThumbstickEvent, xValue) == 0x28, "ThumbstickEvent layout");
static_assert(offsetof(ThumbstickEvent, yValue) == 0x2C, "ThumbstickEvent layout");
