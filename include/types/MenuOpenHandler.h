// MenuOpenHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MenuOpenHandler.cpp;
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
struct MenuOpenHandler;

struct Opaque_140961a90_event;  // classhdr: method type
struct InputEvent;  // classhdr: method type
struct MenuOpenHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MenuOpenHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(MenuOpenHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(MenuOpenHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(MenuOpenHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(MenuOpenHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(MenuOpenHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(MenuOpenHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(MenuOpenHandler* self, ButtonEvent* event);
};
static_assert(sizeof(MenuOpenHandler_vtbl) == 0x40, "MenuOpenHandler vtable");

struct MenuOpenHandler : public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MenuOpenHandler();                  // slot 000
    virtual bool CanProcess(InputEvent* event) override; // slot 001  retail: sub_140962180
    virtual bool ProcessKinect(void* event) override;   // slot 004  retail: sub_140961a90
    virtual bool ProcessButton(ButtonEvent* event) override; // slot 007  retail: sub_140961580

    // flat union member was: const MenuOpenHandler_vtbl* vtbl;             // classhdr: vtable access

    bool canOpenMenus;                        // 10  // src: GUESS (confidence: high) (starts true, saved; false or beast form refuses the tween menu with a message)
    uint8_t unk11;                            // 11  std::uint8_t
    uint16_t unk12;                           // 12  std::uint16_t
    uint32_t unk14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MenuOpenHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140960c20
    SKD_METHOD unsigned int ProcessButton_140961580(ButtonEvent* event /* src: GUESS (high) */); // sub_140961580
    SKD_METHOD unsigned long long ProcessKinect(Opaque_140961a90_event* event /* src: GUESS (high) */);           // sub_140961a90
    SKD_METHOD unsigned int CanProcess_140962180(InputEvent* event /* src: GUESS (high) */); // sub_140962180
};

static_assert(sizeof(MenuOpenHandler) == 0x18, "MenuOpenHandler layout");
static_assert(offsetof(MenuOpenHandler, _refCount) == 0x08, "MenuOpenHandler layout");
static_assert(offsetof(MenuOpenHandler, registered) == 0x0C, "MenuOpenHandler layout");
static_assert(offsetof(MenuOpenHandler, unk0D) == 0x0D, "MenuOpenHandler layout");
static_assert(offsetof(MenuOpenHandler, pad0E) == 0x0E, "MenuOpenHandler layout");
static_assert(offsetof(MenuOpenHandler, canOpenMenus) == 0x10, "MenuOpenHandler layout");
static_assert(offsetof(MenuOpenHandler, unk11) == 0x11, "MenuOpenHandler layout");
static_assert(offsetof(MenuOpenHandler, unk12) == 0x12, "MenuOpenHandler layout");
static_assert(offsetof(MenuOpenHandler, unk14) == 0x14, "MenuOpenHandler layout");
