// ButtonEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/ButtonEvent.cpp;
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
struct ButtonEvent;

struct ButtonEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ButtonEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(ButtonEvent* self);
    /* 002 */ void* (*QUserEvent)(ButtonEvent* self);
};
static_assert(sizeof(ButtonEvent_vtbl) == 0x18, "ButtonEvent vtable");

struct ButtonEvent : public IDEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ButtonEvent();                      // slot 000

    // flat union member was: const ButtonEvent_vtbl* vtbl;                 // classhdr: vtable access

    float value;                              // 28
    float heldDownSecs;                       // 2C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ButtonEvent* Construct();                // sub_1407b1350
    SKD_METHOD ButtonEvent* DeletingDtor(unsigned char flags /* src: GUESS (high) */);       // sub_1407b1a90
    SKD_METHOD ButtonEvent* HeldStateEvent(unsigned* init /* src: GUESS (low) */); // sub_140cfafe0
};

static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent layout");
static_assert(offsetof(ButtonEvent, device) == 0x08, "ButtonEvent layout");
static_assert(offsetof(ButtonEvent, eventType) == 0x0C, "ButtonEvent layout");
static_assert(offsetof(ButtonEvent, next) == 0x10, "ButtonEvent layout");
static_assert(offsetof(ButtonEvent, userEvent) == 0x18, "ButtonEvent layout");
static_assert(offsetof(ButtonEvent, idCode) == 0x20, "ButtonEvent layout");
static_assert(offsetof(ButtonEvent, pad24) == 0x24, "ButtonEvent layout");
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent layout");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent layout");
