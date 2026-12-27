// ActivateHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ActivateHandler.cpp;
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
struct ActivateHandler;

struct InputEvent;  // classhdr: method type
struct ActivateHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActivateHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(ActivateHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(ActivateHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(ActivateHandler* self, void* event, void* data);
    /* 005 */ void (*UpdateHeldStateActive)(ActivateHandler* self, ButtonEvent* event);
    /* 006 */ void (*SetHeldStateActive)(ActivateHandler* self, bool flag);
    /* 007 */ void (*UpdateHeldStateActive_7)(ActivateHandler* self, ButtonEvent* event);
    /* 008 */ void (*SetHeldStateActive_8)(ActivateHandler* self, bool flag);
};
static_assert(sizeof(ActivateHandler_vtbl) == 0x48, "ActivateHandler vtable");

struct ActivateHandler : public HeldStateHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActivateHandler();                  // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* a_event /* src: GUESS (high) */) override; // slot 001  sub_1407b4e50
    virtual void ProcessButton(ButtonEvent* event, void* data) override; // slot 006  retail: sub_1407b2660

    // flat union member was: const ActivateHandler_vtbl* vtbl;             // classhdr: vtable access

    uint8_t buttonHoldDebounceGrab;           // 18  std::uint8_t  // src: FO4_PDB +0x18 (old: unk18)
    uint8_t buttonHoldDebounceExitPowerArmor; // 19  std::uint8_t  // src: FO4_PDB +0x19 (old: unk19)
    bool heldButtonActionSuccess;             // 1A
    bool disabled;                            // 1B
    uint32_t unk1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407b1990
    SKD_METHOD void ProcessButton(ButtonEvent* buttonEvent /* src: GUESS (medium) */);                // sub_1407b2660
};

static_assert(sizeof(ActivateHandler) == 0x20, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, inputEventHandlingEnabled) == 0x08, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, pad09) == 0x09, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, pad0A) == 0x0A, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, pad0C) == 0x0C, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, heldStateActive) == 0x10, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, triggerReleaseEvent) == 0x11, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, pad12) == 0x12, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, pad14) == 0x14, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, buttonHoldDebounceGrab) == 0x18, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, buttonHoldDebounceExitPowerArmor) == 0x19, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, heldButtonActionSuccess) == 0x1A, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, disabled) == 0x1B, "ActivateHandler layout");
static_assert(offsetof(ActivateHandler, unk1C) == 0x1C, "ActivateHandler layout");
