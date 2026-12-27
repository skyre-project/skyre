// ShoutMeter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ShoutMeter.cpp;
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

struct ShoutMeter;

struct UIMessage;  // classhdr: method type
struct ShoutMeter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ShoutMeter* self, unsigned int flags);
    /* 001 */ void (*Update)(ShoutMeter* self);
    /* 002 */ bool (*ProcessMessage)(ShoutMeter* self, void* message);
    /* 003 */ void (*RegisterHUDComponent)(ShoutMeter* self, void* params);
    /* 004 */ void (*CleanUp)(ShoutMeter* self);
    /* 005 */ float (*GetFillPct)(ShoutMeter* self);
};
static_assert(sizeof(ShoutMeter_vtbl) == 0x30, "ShoutMeter vtable");

struct ShoutMeter : public HUDMeter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ShoutMeter();                       // slot 000
    virtual SKD_METHOD bool ProcessMessage(UIMessage* message__p /* src: GUESS (medium) */) override; // slot 002  sub_1409380c0
    virtual SKD_METHOD float GetFillPct() override;     // slot 005  sub_140938020

    // flat union member was: const ShoutMeter_vtbl* vtbl;                  // classhdr: vtable access

    float cooldown;                           // 48
    uint32_t unk4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ShoutMeter* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14093c1c0
};

static_assert(sizeof(ShoutMeter) == 0x50, "ShoutMeter layout");
static_assert(offsetof(ShoutMeter, view) == 0x08, "ShoutMeter layout");
static_assert(offsetof(ShoutMeter, root) == 0x10, "ShoutMeter layout");
static_assert(offsetof(ShoutMeter, setPctName) == 0x28, "ShoutMeter layout");
static_assert(offsetof(ShoutMeter, setBlinkingName) == 0x30, "ShoutMeter layout");
static_assert(offsetof(ShoutMeter, fadeOutName) == 0x38, "ShoutMeter layout");
static_assert(offsetof(ShoutMeter, fillPct) == 0x40, "ShoutMeter layout");
static_assert(offsetof(ShoutMeter, pad44) == 0x44, "ShoutMeter layout");
static_assert(offsetof(ShoutMeter, cooldown) == 0x48, "ShoutMeter layout");
static_assert(offsetof(ShoutMeter, unk4C) == 0x4C, "ShoutMeter layout");
