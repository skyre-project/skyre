// TogglePOVHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/TogglePOVHandler.cpp;
// keep it in step with the class file.
// REAL BASES: HeldStateHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at HeldStateHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/HeldStateHandler.h"

struct ButtonEvent;
struct SixaxisEvent;
struct TogglePOVHandler;

struct InputEvent;  // classhdr: method type
struct TogglePOVHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TogglePOVHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(TogglePOVHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(TogglePOVHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(TogglePOVHandler* self, void* event, void* data);
    /* 005 */ void (*UpdateHeldStateActive)(TogglePOVHandler* self, ButtonEvent* event);
    /* 006 */ void (*SetHeldStateActive)(TogglePOVHandler* self, bool flag);
    /* 007 */ void (*UpdateHeldStateActive_7)(TogglePOVHandler* self, ButtonEvent* event);
    /* 008 */ void (*SetHeldStateActive_8)(TogglePOVHandler* self, bool flag);
};
static_assert(sizeof(TogglePOVHandler_vtbl) == 0x48, "TogglePOVHandler vtable");

struct TogglePOVHandler : public HeldStateHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TogglePOVHandler();                 // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* a_event__p /* src: GUESS (high) (CanProcess signature) */) override; // slot 001  sub_1407b51a0
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b3bc0

    // flat union member was: const TogglePOVHandler_vtbl* vtbl;            // classhdr: vtable access

    bool pressRegistered;                     // 18
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TogglePOVHandler* DeletingDtor(unsigned char deleteFlags /* src: GUESS (high) */);       // sub_1407b1de0
    SKD_METHOD char ProcessButton(ButtonEvent* timing__p /* src: GUESS (low) */, char* state /* src: GUESS (low) */);                // sub_1407b3bc0
};

static_assert(sizeof(TogglePOVHandler) == 0x20, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, inputEventHandlingEnabled) == 0x08, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, pad09) == 0x09, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, pad0A) == 0x0A, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, pad0C) == 0x0C, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, heldStateActive) == 0x10, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, triggerReleaseEvent) == 0x11, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, pad12) == 0x12, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, pad14) == 0x14, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, pressRegistered) == 0x18, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, pad19) == 0x19, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, pad1A) == 0x1A, "TogglePOVHandler layout");
static_assert(offsetof(TogglePOVHandler, pad1C) == 0x1C, "TogglePOVHandler layout");
