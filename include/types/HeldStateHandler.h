// HeldStateHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/HeldStateHandler.cpp;
// keep it in step with the class file.
// REAL BASES: PlayerInputHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PlayerInputHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PlayerInputHandler.h"

struct ButtonEvent;
struct SixaxisEvent;
struct HeldStateHandler;

struct HeldStateHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HeldStateHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(HeldStateHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(HeldStateHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(HeldStateHandler* self, void* event, void* data);
    /* 005 */ void (*UpdateHeldStateActive)(HeldStateHandler* self, ButtonEvent* event);
    /* 006 */ void (*SetHeldStateActive)(HeldStateHandler* self, bool flag);
    /* 007 */ void (*UpdateHeldStateActive_7)(HeldStateHandler* self, ButtonEvent* event);
    /* 008 */ void (*SetHeldStateActive_8)(HeldStateHandler* self, bool flag);
};
static_assert(sizeof(HeldStateHandler_vtbl) == 0x48, "HeldStateHandler vtable");

struct HeldStateHandler : public PlayerInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HeldStateHandler();                 // slot 000
    virtual void UpdateHeldStateActive_7(ButtonEvent* event); // slot 007
    virtual void SetHeldStateActive_8(uint8_t a2);      // slot 008  signature: slot_sigs.csv (VCR2 GUESS: 3 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)

    // flat union member was: const HeldStateHandler_vtbl* vtbl;            // classhdr: vtable access

    bool heldStateActive;                     // 10
    bool triggerReleaseEvent;                 // 11
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD HeldStateHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407b1ae0
    SKD_METHOD void UpdateHeldStateActive(const ButtonEvent* buttonEvent /* src: GUESS (high) */); // sub_1407ad430
    SKD_METHOD void SetHeldStateActive(unsigned char b); // sub_1407b4e40
};

static_assert(sizeof(HeldStateHandler) == 0x18, "HeldStateHandler layout");
static_assert(offsetof(HeldStateHandler, inputEventHandlingEnabled) == 0x08, "HeldStateHandler layout");
static_assert(offsetof(HeldStateHandler, pad09) == 0x09, "HeldStateHandler layout");
static_assert(offsetof(HeldStateHandler, pad0A) == 0x0A, "HeldStateHandler layout");
static_assert(offsetof(HeldStateHandler, pad0C) == 0x0C, "HeldStateHandler layout");
static_assert(offsetof(HeldStateHandler, heldStateActive) == 0x10, "HeldStateHandler layout");
static_assert(offsetof(HeldStateHandler, triggerReleaseEvent) == 0x11, "HeldStateHandler layout");
static_assert(offsetof(HeldStateHandler, pad12) == 0x12, "HeldStateHandler layout");
static_assert(offsetof(HeldStateHandler, pad14) == 0x14, "HeldStateHandler layout");
