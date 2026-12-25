// MotionGestureEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/MotionGestureEvent.cpp;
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
struct MotionGestureEvent;

struct MotionGestureEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MotionGestureEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(MotionGestureEvent* self);
    /* 002 */ void* (*QUserEvent)(MotionGestureEvent* self);
};
static_assert(sizeof(MotionGestureEvent_vtbl) == 0x18, "MotionGestureEvent vtable");

struct MotionGestureEvent : public IDEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MotionGestureEvent();               // slot 000

    // flat union member was: const MotionGestureEvent_vtbl* vtbl;          // classhdr: vtable access

    int32_t unk28;                            // 28  std::int32_t
    int32_t unk2C;                            // 2C  std::int32_t
    bool unk30;                               // 30
    uint8_t pad31;                            // 31  std::uint8_t
    uint16_t pad32;                           // 32  std::uint16_t
    int32_t unk34;                            // 34  std::int32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MotionGestureEvent* DeletingDtor(char deleteFlags /* src: GUESS (medium) */);       // sub_140cfa5b0
    SKD_METHOD MotionGestureEvent* Construct(char* src /* src: GUESS (medium) */); // sub_140cfb230
};

static_assert(sizeof(MotionGestureEvent) == 0x38, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, device) == 0x08, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, eventType) == 0x0C, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, next) == 0x10, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, userEvent) == 0x18, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, idCode) == 0x20, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, pad24) == 0x24, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, unk28) == 0x28, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, unk2C) == 0x2C, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, unk30) == 0x30, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, pad31) == 0x31, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, pad32) == 0x32, "MotionGestureEvent layout");
static_assert(offsetof(MotionGestureEvent, unk34) == 0x34, "MotionGestureEvent layout");
