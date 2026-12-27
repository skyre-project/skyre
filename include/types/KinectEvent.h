// KinectEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/KinectEvent.cpp;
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
struct KinectEvent;

struct KinectEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(KinectEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(KinectEvent* self);
    /* 002 */ void* (*QUserEvent)(KinectEvent* self);
};
static_assert(sizeof(KinectEvent_vtbl) == 0x18, "KinectEvent vtable");

struct KinectEvent : public IDEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~KinectEvent();                      // slot 000

    // flat union member was: const KinectEvent_vtbl* vtbl;                 // classhdr: vtable access

    clib::BSFixedString heard;                // 28  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD KinectEvent* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140cfa560
    SKD_METHOD KinectEvent* Construct_140cf9ff0();      // sub_140cf9ff0
};

static_assert(sizeof(KinectEvent) == 0x30, "KinectEvent layout");
static_assert(offsetof(KinectEvent, device) == 0x08, "KinectEvent layout");
static_assert(offsetof(KinectEvent, eventType) == 0x0C, "KinectEvent layout");
static_assert(offsetof(KinectEvent, next) == 0x10, "KinectEvent layout");
static_assert(offsetof(KinectEvent, userEvent) == 0x18, "KinectEvent layout");
static_assert(offsetof(KinectEvent, idCode) == 0x20, "KinectEvent layout");
static_assert(offsetof(KinectEvent, pad24) == 0x24, "KinectEvent layout");
static_assert(offsetof(KinectEvent, heard) == 0x28, "KinectEvent layout");
