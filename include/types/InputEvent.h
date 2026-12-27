// InputEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/InputEvent/InputEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct InputEvent;

struct InputEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(InputEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(InputEvent* self);
    /* 002 */ void* (*QUserEvent)(InputEvent* self);
};
static_assert(sizeof(InputEvent_vtbl) == 0x18, "InputEvent vtable");

struct InputEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InputEvent();                       // slot 000
    virtual bool HasIDCode();                           // slot 001
    virtual void* QUserEvent();                         // slot 002

    // flat union member was: const InputEvent_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t device;                          // 08  REX::TEnumSet<INPUT_DEVICE, std::uint32_t>
    uint32_t eventType;                       // 0C  REX::TEnumSet<INPUT_EVENT_TYPE, std::uint32_t>
    InputEvent* next;                         // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_1407b16d0();             // sub_1407b16d0
    SKD_METHOD void* Construct_1407b1710();             // sub_1407b1710
    SKD_METHOD void** Construct_1407b1740();            // sub_1407b1740
    SKD_METHOD InputEvent* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407b1b60
    SKD_METHOD void** Construct_140972970();            // sub_140972970
    SKD_METHOD void** Construct_140cfa350();            // sub_140cfa350
    SKD_METHOD void** Destruct_140cfa3b0();             // sub_140cfa3b0
    SKD_METHOD void** Construct_140cfa3e0();            // sub_140cfa3e0
    SKD_METHOD void* QUserEvent_14017eed0();            // sub_14017eed0
    SKD_METHOD void* Destruct_1407b1690();              // sub_1407b1690
};

static_assert(sizeof(InputEvent) == 0x18, "InputEvent layout");
static_assert(offsetof(InputEvent, device) == 0x08, "InputEvent layout");
static_assert(offsetof(InputEvent, eventType) == 0x0C, "InputEvent layout");
static_assert(offsetof(InputEvent, next) == 0x10, "InputEvent layout");
