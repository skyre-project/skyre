// ActorValueMeter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorValueMeter.cpp;
// keep it in step with the class file.
// REAL BASES: HUDMeter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at HUDMeter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/HUDMeter.h"

struct ActorValueMeter;

struct UIMessage;  // classhdr: method type
struct ActorValueMeter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActorValueMeter* self, unsigned int flags);
    /* 001 */ void (*Update)(ActorValueMeter* self);
    /* 002 */ bool (*ProcessMessage)(ActorValueMeter* self, void* message);
    /* 003 */ void (*RegisterHUDComponent)(ActorValueMeter* self, void* params);
    /* 004 */ void (*CleanUp)(ActorValueMeter* self);
    /* 005 */ float (*GetFillPct)(ActorValueMeter* self);
};
static_assert(sizeof(ActorValueMeter_vtbl) == 0x30, "ActorValueMeter vtable");

struct ActorValueMeter : public HUDMeter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActorValueMeter();                  // slot 000
    virtual bool ProcessMessage(UIMessage* message) override; // slot 002  retail: sub_140937e70
    virtual SKD_METHOD float GetFillPct() override;     // slot 005  sub_140937dc0

    // flat union member was: const ActorValueMeter_vtbl* vtbl;             // classhdr: vtable access

    uint32_t actorValue;                      // 48  ActorValue
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ActorValueMeter* Construct(void* baseArg /* src: GUESS (low) */, int storedValue /* src: GUESS (medium) */);           // sub_140937d80
    SKD_METHOD unsigned int ProcessMessage_140937e70(UIMessage* message /* src: GUESS (low) */); // sub_140937e70
    SKD_METHOD ActorValueMeter* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14093bc00
};

static_assert(sizeof(ActorValueMeter) == 0x50, "ActorValueMeter layout");
static_assert(offsetof(ActorValueMeter, view) == 0x08, "ActorValueMeter layout");
static_assert(offsetof(ActorValueMeter, root) == 0x10, "ActorValueMeter layout");
static_assert(offsetof(ActorValueMeter, setPctName) == 0x28, "ActorValueMeter layout");
static_assert(offsetof(ActorValueMeter, setBlinkingName) == 0x30, "ActorValueMeter layout");
static_assert(offsetof(ActorValueMeter, fadeOutName) == 0x38, "ActorValueMeter layout");
static_assert(offsetof(ActorValueMeter, fillPct) == 0x40, "ActorValueMeter layout");
static_assert(offsetof(ActorValueMeter, pad44) == 0x44, "ActorValueMeter layout");
static_assert(offsetof(ActorValueMeter, actorValue) == 0x48, "ActorValueMeter layout");
static_assert(offsetof(ActorValueMeter, pad4C) == 0x4C, "ActorValueMeter layout");
