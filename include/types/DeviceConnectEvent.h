// DeviceConnectEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/events/DeviceConnectEvent.cpp;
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
struct DeviceConnectEvent;

struct DeviceConnectEvent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DeviceConnectEvent* self, unsigned int flags);
    /* 001 */ bool (*HasIDCode)(DeviceConnectEvent* self);
    /* 002 */ void* (*QUserEvent)(DeviceConnectEvent* self);
};
static_assert(sizeof(DeviceConnectEvent_vtbl) == 0x18, "DeviceConnectEvent vtable");

struct DeviceConnectEvent : public InputEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DeviceConnectEvent();               // slot 000

    // flat union member was: const DeviceConnectEvent_vtbl* vtbl;          // classhdr: vtable access

    bool connected;                           // 18
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DeviceConnectEvent* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140cfa530
};

static_assert(sizeof(DeviceConnectEvent) == 0x20, "DeviceConnectEvent layout");
static_assert(offsetof(DeviceConnectEvent, device) == 0x08, "DeviceConnectEvent layout");
static_assert(offsetof(DeviceConnectEvent, eventType) == 0x0C, "DeviceConnectEvent layout");
static_assert(offsetof(DeviceConnectEvent, next) == 0x10, "DeviceConnectEvent layout");
static_assert(offsetof(DeviceConnectEvent, connected) == 0x18, "DeviceConnectEvent layout");
static_assert(offsetof(DeviceConnectEvent, pad19) == 0x19, "DeviceConnectEvent layout");
static_assert(offsetof(DeviceConnectEvent, pad1A) == 0x1A, "DeviceConnectEvent layout");
static_assert(offsetof(DeviceConnectEvent, pad1C) == 0x1C, "DeviceConnectEvent layout");
