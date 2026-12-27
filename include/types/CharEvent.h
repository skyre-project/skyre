// CharEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/CharEvent.cpp;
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
struct CharEvent;

struct CharEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CharEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(CharEvent* self);
    /* 002 */ void* (*QUserEvent)(CharEvent* self);
};
static_assert(sizeof(CharEvent_vtbl) == 0x18, "CharEvent vtable");

struct CharEvent : public InputEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CharEvent();                        // slot 000

    // flat union member was: const CharEvent_vtbl* vtbl;                   // classhdr: vtable access

    uint32_t keyCode;                         // 18  std::uint32_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CharEvent* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140cfa500
    SKD_METHOD CharEvent* Construct_140cf9f70();        // sub_140cf9f70
};

static_assert(sizeof(CharEvent) == 0x20, "CharEvent layout");
static_assert(offsetof(CharEvent, device) == 0x08, "CharEvent layout");
static_assert(offsetof(CharEvent, eventType) == 0x0C, "CharEvent layout");
static_assert(offsetof(CharEvent, next) == 0x10, "CharEvent layout");
static_assert(offsetof(CharEvent, keyCode) == 0x18, "CharEvent layout");
static_assert(offsetof(CharEvent, pad1C) == 0x1C, "CharEvent layout");
