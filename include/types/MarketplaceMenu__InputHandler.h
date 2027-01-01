// MarketplaceMenu::InputHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/MarketplaceMenu/MarketplaceMenu__InputHandler.cpp, src/game/interface/menus/MarketplaceMenu/MarketplaceMenu__InputHandler_p2.cpp;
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
struct MarketplaceMenu__InputHandler;

struct Struct_140580bc0;  // classhdr: method type
struct Struct_140581480;  // classhdr: method type
struct MarketplaceMenu__InputHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MarketplaceMenu__InputHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(MarketplaceMenu__InputHandler* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(MarketplaceMenu__InputHandler* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(MarketplaceMenu__InputHandler* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(MarketplaceMenu__InputHandler* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(MarketplaceMenu__InputHandler* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(MarketplaceMenu__InputHandler* self, void* event);
    /* 007 */ bool (*ProcessButton)(MarketplaceMenu__InputHandler* self, ButtonEvent* event);
};
static_assert(sizeof(MarketplaceMenu__InputHandler_vtbl) == 0x40, "MarketplaceMenu__InputHandler vtable");

struct MarketplaceMenu__InputHandler : public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MarketplaceMenu__InputHandler();    // slot 000
    virtual bool CanProcess(InputEvent* event) override; // slot 001  retail: sub_140580b90
    virtual bool ProcessThumbstick(void* event) override; // slot 005  retail: sub_140580bc0
    virtual bool ProcessMouseMove(void* event) override; // slot 006  retail: sub_140581480
    virtual SKD_METHOD bool ProcessButton(ButtonEvent* event /* src: GUESS (high) */) override; // slot 007  sub_140580bf0

    // flat union member was: const MarketplaceMenu__InputHandler_vtbl* vtbl; // classhdr: vtable access

    void* menu;                              // 10  // src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t lastCharacter;                    // 18  std::uint8_t  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_19[0x7];
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool CanProcess_80b90();                    // sub_140580b90
    SKD_METHOD char HandleCursorEvent(Struct_140580bc0* params /* src: GUESS (low) */); // sub_140580bc0
    SKD_METHOD char ProcessInputEvent(Struct_140581480* argBlock /* src: GUESS (low) */); // sub_140581480
    SKD_METHOD MarketplaceMenu__InputHandler* Destruct_140582370(char deleteFlags /* src: GUESS (high) bit 0 selects free-this */); // sub_140582370
};

static_assert(sizeof(MarketplaceMenu__InputHandler) == 0x38, "MarketplaceMenu__InputHandler layout");
static_assert(offsetof(MarketplaceMenu__InputHandler, _refCount) == 0x08, "MarketplaceMenu__InputHandler layout");
static_assert(offsetof(MarketplaceMenu__InputHandler, registered) == 0x0C, "MarketplaceMenu__InputHandler layout");
static_assert(offsetof(MarketplaceMenu__InputHandler, unk0D) == 0x0D, "MarketplaceMenu__InputHandler layout");
static_assert(offsetof(MarketplaceMenu__InputHandler, pad0E) == 0x0E, "MarketplaceMenu__InputHandler layout");
static_assert(offsetof(MarketplaceMenu__InputHandler, menu) == 0x10, "MarketplaceMenu__InputHandler layout");
static_assert(offsetof(MarketplaceMenu__InputHandler, lastCharacter) == 0x18, "MarketplaceMenu__InputHandler layout");
static_assert(offsetof(MarketplaceMenu__InputHandler, unk20) == 0x20, "MarketplaceMenu__InputHandler layout");
static_assert(offsetof(MarketplaceMenu__InputHandler, unk28) == 0x28, "MarketplaceMenu__InputHandler layout");
static_assert(offsetof(MarketplaceMenu__InputHandler, unk30) == 0x30, "MarketplaceMenu__InputHandler layout");
