// QuickSaveLoadHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/QuickSaveLoadHandler.cpp;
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
struct QuickSaveLoadHandler;

struct InputEvent;  // classhdr: method type
struct QuickSaveLoadHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QuickSaveLoadHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(QuickSaveLoadHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(QuickSaveLoadHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(QuickSaveLoadHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(QuickSaveLoadHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(QuickSaveLoadHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(QuickSaveLoadHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(QuickSaveLoadHandler* self, ButtonEvent* event);
};
static_assert(sizeof(QuickSaveLoadHandler_vtbl) == 0x40, "QuickSaveLoadHandler vtable");

struct QuickSaveLoadHandler : public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QuickSaveLoadHandler();             // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* a_event /* src: GUESS (medium) */) override; // slot 001  sub_1409622f0
    virtual bool ProcessKinect(void* event) override;   // slot 004  retail: sub_140961e90
    virtual bool ProcessButton(ButtonEvent* event) override; // slot 007  retail: sub_140961dd0

    // flat union member was: const QuickSaveLoadHandler_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QuickSaveLoadHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140960c50
    SKD_METHOD char ProcessButton_140961dd0(ButtonEvent* obj__p /* src: GUESS (medium) */); // sub_140961dd0
};

static_assert(sizeof(QuickSaveLoadHandler) == 0x10, "QuickSaveLoadHandler layout");
static_assert(offsetof(QuickSaveLoadHandler, _refCount) == 0x08, "QuickSaveLoadHandler layout");
static_assert(offsetof(QuickSaveLoadHandler, registered) == 0x0C, "QuickSaveLoadHandler layout");
static_assert(offsetof(QuickSaveLoadHandler, unk0D) == 0x0D, "QuickSaveLoadHandler layout");
static_assert(offsetof(QuickSaveLoadHandler, pad0E) == 0x0E, "QuickSaveLoadHandler layout");
