// PlayerInputHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerInputHandler.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ButtonEvent;
struct SixaxisEvent;
struct PlayerInputHandler;

struct InputEvent;  // classhdr: method type
struct PlayerInputHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlayerInputHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(PlayerInputHandler* self, void* event);
    /* 002 */ void* ProcessMotionGesture;  // src: COMMONLIB
    /* 003 */ void (*ProcessSixaxis)(PlayerInputHandler* self, SixaxisEvent* event, void* data);
    /* 004 */ void (*ProcessThumbstick)(PlayerInputHandler* self, void* event, void* data);
    /* 005 */ void* ProcessMouseMove;  // src: COMMONLIB
    /* 006 */ void (*ProcessButton)(PlayerInputHandler* self, ButtonEvent* event, void* data);
};
static_assert(sizeof(PlayerInputHandler_vtbl) == 0x38, "PlayerInputHandler vtable");

struct PlayerInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerInputHandler();               // slot 000
    virtual bool CanProcess(InputEvent* event);         // slot 001  signature: slot_sigs.csv (sigunify)
    virtual void ProcessMotionGesture();                // slot 002  signature unknown
    virtual void ProcessSixaxis(SixaxisEvent* event, void* data); // slot 003
    virtual void ProcessThumbstick(void* event, void* data); // slot 004
    virtual void ProcessMouseMove();                    // slot 005  signature unknown
    virtual void ProcessButton(ButtonEvent* event, void* data); // slot 006

    // flat union member was: const PlayerInputHandler_vtbl* vtbl;          // classhdr: vtable access

    bool inputEventHandlingEnabled;           // 08
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PlayerInputHandler* DeletingDtor(unsigned int flag);       // sub_14055d4b0
};

static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler layout");
static_assert(offsetof(PlayerInputHandler, inputEventHandlingEnabled) == 0x08, "PlayerInputHandler layout");
static_assert(offsetof(PlayerInputHandler, pad09) == 0x09, "PlayerInputHandler layout");
static_assert(offsetof(PlayerInputHandler, pad0A) == 0x0A, "PlayerInputHandler layout");
static_assert(offsetof(PlayerInputHandler, pad0C) == 0x0C, "PlayerInputHandler layout");
