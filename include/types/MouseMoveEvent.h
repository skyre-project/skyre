// MouseMoveEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/MouseMoveEvent.cpp;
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
struct MouseMoveEvent;

struct MouseMoveEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MouseMoveEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(MouseMoveEvent* self);
    /* 002 */ void* (*QUserEvent)(MouseMoveEvent* self);
};
static_assert(sizeof(MouseMoveEvent_vtbl) == 0x18, "MouseMoveEvent vtable");

struct MouseMoveEvent : public IDEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MouseMoveEvent();                   // slot 000

    // flat union member was: const MouseMoveEvent_vtbl* vtbl;              // classhdr: vtable access

    int32_t mouseInputX;                      // 28  std::int32_t
    int32_t mouseInputY;                      // 2C  std::int32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MouseMoveEvent* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140cfa600
    SKD_METHOD MouseMoveEvent* Construct_140cfa070();   // sub_140cfa070
};

static_assert(sizeof(MouseMoveEvent) == 0x30, "MouseMoveEvent layout");
static_assert(offsetof(MouseMoveEvent, device) == 0x08, "MouseMoveEvent layout");
static_assert(offsetof(MouseMoveEvent, eventType) == 0x0C, "MouseMoveEvent layout");
static_assert(offsetof(MouseMoveEvent, next) == 0x10, "MouseMoveEvent layout");
static_assert(offsetof(MouseMoveEvent, userEvent) == 0x18, "MouseMoveEvent layout");
static_assert(offsetof(MouseMoveEvent, idCode) == 0x20, "MouseMoveEvent layout");
static_assert(offsetof(MouseMoveEvent, pad24) == 0x24, "MouseMoveEvent layout");
static_assert(offsetof(MouseMoveEvent, mouseInputX) == 0x28, "MouseMoveEvent layout");
static_assert(offsetof(MouseMoveEvent, mouseInputY) == 0x2C, "MouseMoveEvent layout");
