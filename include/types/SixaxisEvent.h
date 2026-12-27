// SixaxisEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/SixaxisEvent.cpp;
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
struct SixaxisEvent;

struct SixaxisEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SixaxisEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(SixaxisEvent* self);
    /* 002 */ void* (*QUserEvent)(SixaxisEvent* self);
};
static_assert(sizeof(SixaxisEvent_vtbl) == 0x18, "SixaxisEvent vtable");

struct SixaxisEvent : public IDEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SixaxisEvent();                     // slot 000

    // flat union member was: const SixaxisEvent_vtbl* vtbl;                // classhdr: vtable access

    uint8_t data[104];                        // 28  std::uint8_t [0x68]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SixaxisEvent* Construct_1407b1380();     // sub_1407b1380
    SKD_METHOD SixaxisEvent* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1407b1d30
};

static_assert(sizeof(SixaxisEvent) == 0x90, "SixaxisEvent layout");
static_assert(offsetof(SixaxisEvent, device) == 0x08, "SixaxisEvent layout");
static_assert(offsetof(SixaxisEvent, eventType) == 0x0C, "SixaxisEvent layout");
static_assert(offsetof(SixaxisEvent, next) == 0x10, "SixaxisEvent layout");
static_assert(offsetof(SixaxisEvent, userEvent) == 0x18, "SixaxisEvent layout");
static_assert(offsetof(SixaxisEvent, idCode) == 0x20, "SixaxisEvent layout");
static_assert(offsetof(SixaxisEvent, pad24) == 0x24, "SixaxisEvent layout");
static_assert(offsetof(SixaxisEvent, data) == 0x28, "SixaxisEvent layout");
