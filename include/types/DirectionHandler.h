// DirectionHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/DirectionHandler.cpp, src/game/misc/DirectionHandler_p2.cpp;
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
struct DirectionHandler;

struct InputEvent;  // classhdr: method type
struct DirectionHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DirectionHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(DirectionHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(DirectionHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(DirectionHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(DirectionHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(DirectionHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(DirectionHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(DirectionHandler* self, ButtonEvent* event);
};
static_assert(sizeof(DirectionHandler_vtbl) == 0x40, "DirectionHandler vtable");

struct DirectionHandler : public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DirectionHandler();                 // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* a_event /* src: COMMONLIB (vtable slot 0x1 parameter name) */) override; // slot 001  sub_140962060
    virtual bool ProcessThumbstick(void* event) override; // slot 005  retail: sub_140960fc0
    virtual bool ProcessButton(ButtonEvent* event) override; // slot 007  retail: sub_140960e50

    // flat union member was: const DirectionHandler_vtbl* vtbl;            // classhdr: vtable access

    float nextRepeat;                         // 10
    float menuKeyRepeatLong;                  // 14
    float menuKeyRepeatShort;                 // 18
    uint32_t repeatTimer;                     // 1C  std::uint32_t
    uint32_t currentRepeatCount;              // 20  std::uint32_t
    uint32_t longRepeatThresholdCount;        // 24  std::uint32_t
    bool repeatEnabled;                       // 28
    bool isBlockedUntilRelease;               // 29  // src: GUESS (confidence: medium) (blocks ProcessButton; cleared by a frame in which no direction event arrives)
    uint8_t pad2A;                            // 2A  std::uint8_t
    unsigned char pad2B[0x5];                         // 2B  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DirectionHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140960b80
    SKD_METHOD bool ProcessDirectionalButtonEvent(ButtonEvent* event__p /* src: GUESS (medium) */); // sub_140960e50
    SKD_METHOD void QueueKeyEvent(int keyCode /* src: GUESS (low) */, int modifiers /* src: GUESS (low) */); // sub_140961f70
    SKD_METHOD bool ProcessThumbstick_140960fc0(void* ev__p); // sub_140960fc0
    SKD_METHOD bool UpdateRepeat_623d0(float value /* src: GUESS (low) */); // sub_1409623d0
};

static_assert(sizeof(DirectionHandler) == 0x30, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, _refCount) == 0x08, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, registered) == 0x0C, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, unk0D) == 0x0D, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, pad0E) == 0x0E, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, nextRepeat) == 0x10, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, menuKeyRepeatLong) == 0x14, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, menuKeyRepeatShort) == 0x18, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, repeatTimer) == 0x1C, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, currentRepeatCount) == 0x20, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, longRepeatThresholdCount) == 0x24, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, repeatEnabled) == 0x28, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, isBlockedUntilRelease) == 0x29, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, pad2A) == 0x2A, "DirectionHandler layout");
static_assert(offsetof(DirectionHandler, pad2B) == 0x2B, "DirectionHandler layout");
