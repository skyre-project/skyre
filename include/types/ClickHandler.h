// ClickHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ClickHandler.cpp;
// keep it in step with the class file.
// REAL BASES: MenuEventHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MenuEventHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MenuEventHandler.h"

struct ButtonEvent;
struct MotionGestureEvent;
struct SixaxisEvent;
struct ClickHandler;

struct InputEvent;  // classhdr: method type
struct ClickHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ClickHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(ClickHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(ClickHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(ClickHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(ClickHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(ClickHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(ClickHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(ClickHandler* self, ButtonEvent* event);
};
static_assert(sizeof(ClickHandler_vtbl) == 0x40, "ClickHandler vtable");

struct ClickHandler : public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ClickHandler();                     // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* a_event /* src: GUESS (high) InputEvent* per CanProcess signature */) override; // slot 001  sub_140962000
    virtual bool ProcessButton(ButtonEvent* event) override; // slot 007  retail: sub_140960d30

    // flat union member was: const ClickHandler_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ClickHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140960b20
    SKD_METHOD bool ProcessButton_140960d30(ButtonEvent* stick__p /* src: GUESS (medium) */); // sub_140960d30
};

static_assert(sizeof(ClickHandler) == 0x10, "ClickHandler layout");
static_assert(offsetof(ClickHandler, _refCount) == 0x08, "ClickHandler layout");
static_assert(offsetof(ClickHandler, registered) == 0x0C, "ClickHandler layout");
static_assert(offsetof(ClickHandler, unk0D) == 0x0D, "ClickHandler layout");
static_assert(offsetof(ClickHandler, pad0E) == 0x0E, "ClickHandler layout");
