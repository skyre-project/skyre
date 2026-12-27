// AmiiboEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/AmiiboEvent.cpp;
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
struct AmiiboEvent;

struct AmiiboEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AmiiboEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(AmiiboEvent* self);
    /* 002 */ void* (*QUserEvent)(AmiiboEvent* self);
};
static_assert(sizeof(AmiiboEvent_vtbl) == 0x18, "AmiiboEvent vtable");

struct AmiiboEvent : public IDEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AmiiboEvent();                      // slot 000

    // flat union member was: const AmiiboEvent_vtbl* vtbl;                 // classhdr: vtable access

    uint8_t data[24];                         // 28  std::uint8_t [0x18]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AmiiboEvent* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140cfa4b0
};

static_assert(sizeof(AmiiboEvent) == 0x40, "AmiiboEvent layout");
static_assert(offsetof(AmiiboEvent, device) == 0x08, "AmiiboEvent layout");
static_assert(offsetof(AmiiboEvent, eventType) == 0x0C, "AmiiboEvent layout");
static_assert(offsetof(AmiiboEvent, next) == 0x10, "AmiiboEvent layout");
static_assert(offsetof(AmiiboEvent, userEvent) == 0x18, "AmiiboEvent layout");
static_assert(offsetof(AmiiboEvent, idCode) == 0x20, "AmiiboEvent layout");
static_assert(offsetof(AmiiboEvent, pad24) == 0x24, "AmiiboEvent layout");
static_assert(offsetof(AmiiboEvent, data) == 0x28, "AmiiboEvent layout");
