// LookHandler -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/LookHandler.cpp;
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
struct LookHandler;

struct MouseMoveEvent;  // classhdr: method type
struct PlayerControlsData;  // classhdr: method type
struct InputEvent;  // classhdr: method type
struct LookHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LookHandler* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(LookHandler* self, void* event);
    /* 002 */ void (*ProcessThumbstick)(LookHandler* self, void* event, void* data);
    /* 003 */ void* vf3;
    /* 004 */ void (*ProcessThumbstick_4)(LookHandler* self, void* event, void* data);
    /* 005 */ void* ProcessMouseMove;  // src: COMMONLIB
    /* 006 */ void (*ProcessButton)(LookHandler* self, ButtonEvent* event, void* data);
};
static_assert(sizeof(LookHandler_vtbl) == 0x38, "LookHandler vtable");

struct LookHandler : public PlayerInputHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LookHandler();                      // slot 000
    virtual SKD_METHOD bool CanProcess(InputEvent* event /* src: GUESS (high) */) override; // slot 001  sub_1407b4f40
    virtual void ProcessSixaxis(SixaxisEvent* event, void* data) override; // slot 003  retail: sub_1407b32a0
    virtual void ProcessThumbstick(void* event, void* data) override; // slot 004  retail: sub_1407b37b0
    virtual void ProcessMouseMove() override;           // slot 005  retail: sub_1407b3270

    // flat union member was: const LookHandler_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t
    clib::SixaxisEvent sixaxisEvent;          // 18  SixaxisEvent
    float unkA8;                              // A8
    float unkAC;                              // AC
    int32_t unkB0;                            // B0  std::int32_t
    uint32_t unkB4;                           // B4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD LookHandler* DeletingDtor(unsigned char flags);       // sub_1407b1bc0
    SKD_METHOD void ProcessSixaxis(MouseMoveEvent* ev /* src: GUESS (medium) */, PlayerControlsData* data /* src: GUESS (medium) */);           // sub_1407b32a0
    SKD_METHOD void ProcessMouseMove_1407b3270(const MouseMoveEvent* mouseMoveEvent, float* out /* src: GUESS (medium) */); // sub_1407b3270
    SKD_METHOD bool Actor_CanCastCurrentSpell(int handle /* src: GUESS (low) */); // sub_1407b4490
    SKD_METHOD long long BuildSixaxisLookSample(int arg2 /* src: GUESS (low) */, int arg3 /* src: GUESS (low) */, int arg4 /* src: GUESS (low) */); // sub_1407b4d10
};

static_assert(sizeof(LookHandler) == 0xB8, "LookHandler layout");
static_assert(offsetof(LookHandler, inputEventHandlingEnabled) == 0x08, "LookHandler layout");
static_assert(offsetof(LookHandler, pad09) == 0x09, "LookHandler layout");
static_assert(offsetof(LookHandler, pad0A) == 0x0A, "LookHandler layout");
static_assert(offsetof(LookHandler, pad0C) == 0x0C, "LookHandler layout");
static_assert(offsetof(LookHandler, unk10) == 0x10, "LookHandler layout");
static_assert(offsetof(LookHandler, pad14) == 0x14, "LookHandler layout");
static_assert(offsetof(LookHandler, sixaxisEvent) == 0x18, "LookHandler layout");
static_assert(offsetof(LookHandler, unkA8) == 0xA8, "LookHandler layout");
static_assert(offsetof(LookHandler, unkAC) == 0xAC, "LookHandler layout");
static_assert(offsetof(LookHandler, unkB0) == 0xB0, "LookHandler layout");
static_assert(offsetof(LookHandler, unkB4) == 0xB4, "LookHandler layout");
