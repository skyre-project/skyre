// MenuEventHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MenuEventHandler.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct ButtonEvent;
struct MotionGestureEvent;
struct SixaxisEvent;
struct MenuEventHandler;

struct InputEvent;  // classhdr: method type
struct MenuEventHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MenuEventHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(MenuEventHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(MenuEventHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(MenuEventHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(MenuEventHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(MenuEventHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(MenuEventHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(MenuEventHandler* self, ButtonEvent* event);
};
static_assert(sizeof(MenuEventHandler_vtbl) == 0x40, "MenuEventHandler vtable");

struct MenuEventHandler : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MenuEventHandler();                 // slot 000
    virtual bool CanProcess(InputEvent* event);         // slot 001  signature: slot_sigs.csv (sigunify)
    virtual bool ProcessMotionGesture(MotionGestureEvent* event); // slot 002
    virtual bool ProcessSixaxis(SixaxisEvent* event);   // slot 003
    virtual bool ProcessKinect(void* event);            // slot 004
    virtual bool ProcessThumbstick(void* event);        // slot 005
    virtual bool ProcessMouseMove(void* event);         // slot 006
    virtual bool ProcessButton(ButtonEvent* event);     // slot 007

    // flat union member was: const MenuEventHandler_vtbl* vtbl;            // classhdr: vtable access

    bool registered;                          // 0C
    uint8_t unk0D;                            // 0D  std::uint8_t
    uint16_t pad0E;                           // 0E  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MenuEventHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140582480
    SKD_METHOD void* Destruct_14093d8c0();              // sub_14093d8c0
};

static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler layout");
static_assert(offsetof(MenuEventHandler, _refCount) == 0x08, "MenuEventHandler layout");
static_assert(offsetof(MenuEventHandler, registered) == 0x0C, "MenuEventHandler layout");
static_assert(offsetof(MenuEventHandler, unk0D) == 0x0D, "MenuEventHandler layout");
static_assert(offsetof(MenuEventHandler, pad0E) == 0x0E, "MenuEventHandler layout");
