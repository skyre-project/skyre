// ScreenshotHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ScreenshotHandler.cpp;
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
struct ScreenshotHandler;

struct InputEvent;  // classhdr: method type
struct ScreenshotHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ScreenshotHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(ScreenshotHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(ScreenshotHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(ScreenshotHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(ScreenshotHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(ScreenshotHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(ScreenshotHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(ScreenshotHandler* self, ButtonEvent* event);
};
static_assert(sizeof(ScreenshotHandler_vtbl) == 0x40, "ScreenshotHandler vtable");

struct ScreenshotHandler : public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ScreenshotHandler();                // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* a_event /* src: GUESS (high) */) override; // slot 001  sub_140962370
    virtual bool ProcessButton(ButtonEvent* event) override; // slot 007  retail: sub_140961ea0

    // flat union member was: const ScreenshotHandler_vtbl* vtbl;           // classhdr: vtable access

    bool screenshotQueued;                    // 10
    bool multiScreenshotQueued;               // 11
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ScreenshotHandler* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140960c80
    SKD_METHOD char ProcessButton(float* ref /* src: GUESS (low) */);      // sub_140961ea0
};

static_assert(sizeof(ScreenshotHandler) == 0x18, "ScreenshotHandler layout");
static_assert(offsetof(ScreenshotHandler, _refCount) == 0x08, "ScreenshotHandler layout");
static_assert(offsetof(ScreenshotHandler, registered) == 0x0C, "ScreenshotHandler layout");
static_assert(offsetof(ScreenshotHandler, unk0D) == 0x0D, "ScreenshotHandler layout");
static_assert(offsetof(ScreenshotHandler, pad0E) == 0x0E, "ScreenshotHandler layout");
static_assert(offsetof(ScreenshotHandler, screenshotQueued) == 0x10, "ScreenshotHandler layout");
static_assert(offsetof(ScreenshotHandler, multiScreenshotQueued) == 0x11, "ScreenshotHandler layout");
static_assert(offsetof(ScreenshotHandler, pad12) == 0x12, "ScreenshotHandler layout");
static_assert(offsetof(ScreenshotHandler, pad14) == 0x14, "ScreenshotHandler layout");
