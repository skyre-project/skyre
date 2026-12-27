// IDEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/IDEvent.cpp;
// keep it in step with the class file.
// REAL BASES: InputEvent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at InputEvent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/InputEvent.h"

struct InputEvent;
struct IDEvent;

struct IDEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IDEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(IDEvent* self);
    /* 002 */ void* (*QUserEvent)(IDEvent* self);
};
static_assert(sizeof(IDEvent_vtbl) == 0x18, "IDEvent vtable");

struct IDEvent : public InputEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IDEvent();                          // slot 000
    virtual bool HasIDCode() override;                  // slot 001  retail: sub_1407b4470
    virtual void* QUserEvent() override;                // slot 002  retail: sub_1407b4830

    // flat union member was: const IDEvent_vtbl* vtbl;                     // classhdr: vtable access

    clib::BSFixedString userEvent;            // 18  BSFixedString
    uint32_t idCode;                          // 20  std::uint32_t
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IDEvent* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407b1b10
};

static_assert(sizeof(IDEvent) == 0x28, "IDEvent layout");
static_assert(offsetof(IDEvent, device) == 0x08, "IDEvent layout");
static_assert(offsetof(IDEvent, eventType) == 0x0C, "IDEvent layout");
static_assert(offsetof(IDEvent, next) == 0x10, "IDEvent layout");
static_assert(offsetof(IDEvent, userEvent) == 0x18, "IDEvent layout");
static_assert(offsetof(IDEvent, idCode) == 0x20, "IDEvent layout");
static_assert(offsetof(IDEvent, pad24) == 0x24, "IDEvent layout");
