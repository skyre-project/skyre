// StealthMeter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/StealthMeter.cpp;
// keep it in step with the class file.
// REAL BASES: HUDObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at HUDObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/HUDObject.h"

struct StealthMeter;

struct FxDelegateArgs;  // classhdr: method type
struct UIMessage;  // classhdr: method type
struct StealthMeter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(StealthMeter* self, unsigned int flags);
    /* 001 */ void (*Update)(StealthMeter* self);
    /* 002 */ bool (*ProcessMessage)(StealthMeter* self, void* message);
    /* 003 */ void (*RegisterHUDComponent)(StealthMeter* self, void* params);
    /* 004 */ void (*CleanUp)(StealthMeter* self);
};
static_assert(sizeof(StealthMeter_vtbl) == 0x28, "StealthMeter vtable");

struct StealthMeter : public HUDObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StealthMeter();                     // slot 000
    virtual void Update() override;                     // slot 001  retail: sub_14093a7e0
    virtual SKD_METHOD bool ProcessMessage(UIMessage* message__p /* src: GUESS (high) */) override; // slot 002  sub_14093a700
    virtual void RegisterHUDComponent(FxDelegateArgs* params) override; // slot 003  retail: sub_14093a680

    // flat union member was: const StealthMeter_vtbl* vtbl;                // classhdr: vtable access

    clib::GFxValue stealthMeter;              // 28  GFxValue
    clib::GFxValue sneakAnim;                 // 40  GFxValue
    clib::GFxValue sneakTextHolder;           // 58  GFxValue
    clib::GFxValue sneakText;                 // 70  GFxValue
    uint32_t currentPercent;                  // 88  std::uint32_t  // src: GUESS (confidence: medium) (steps toward the target each update and picks the animation frame; 100 is detected)
    uint32_t targetPercent;                   // 8C  std::uint32_t  // src: GUESS (confidence: medium) (value the current one moves toward; 0 shows HIDDEN and 100 shows DETECTED)
    uint8_t isStealthModeOn;                  // 90  std::uint8_t  // src: GUESS (confidence: high) (cached show flag; fade in or fade out is played only when it changes)
    uint8_t forceUpdate;                      // 91  std::uint8_t  // src: GUESS (confidence: medium) (set with the show flag and makes Update refresh even when the value is at the target)
    uint16_t pad92;                           // 92  std::uint16_t
    uint32_t pad94;                           // 94  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void RegisterHUDComponent_14093a680(FxDelegateArgs* params /* src: GUESS (medium) */); // sub_14093a680
    SKD_METHOD char Update_14093a7e0();                 // sub_14093a7e0
    __declspec(noinline) StealthMeter* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14093c220
    SKD_METHOD char ShowStealthMeter(int frameStamp /* src: GUESS (low) */, bool stealthOn /* src: GUESS (medium) */); // sub_14093a930
};

static_assert(sizeof(StealthMeter) == 0x98, "StealthMeter layout");
static_assert(offsetof(StealthMeter, view) == 0x08, "StealthMeter layout");
static_assert(offsetof(StealthMeter, root) == 0x10, "StealthMeter layout");
static_assert(offsetof(StealthMeter, stealthMeter) == 0x28, "StealthMeter layout");
static_assert(offsetof(StealthMeter, sneakAnim) == 0x40, "StealthMeter layout");
static_assert(offsetof(StealthMeter, sneakTextHolder) == 0x58, "StealthMeter layout");
static_assert(offsetof(StealthMeter, sneakText) == 0x70, "StealthMeter layout");
static_assert(offsetof(StealthMeter, currentPercent) == 0x88, "StealthMeter layout");
static_assert(offsetof(StealthMeter, targetPercent) == 0x8C, "StealthMeter layout");
static_assert(offsetof(StealthMeter, isStealthModeOn) == 0x90, "StealthMeter layout");
static_assert(offsetof(StealthMeter, forceUpdate) == 0x91, "StealthMeter layout");
static_assert(offsetof(StealthMeter, pad92) == 0x92, "StealthMeter layout");
static_assert(offsetof(StealthMeter, pad94) == 0x94, "StealthMeter layout");
