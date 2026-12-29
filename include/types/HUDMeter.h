// HUDMeter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/HUDMeter.cpp;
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

struct HUDMeter;

struct HUDMeter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HUDMeter* self, unsigned int flags);
    /* 001 */ void (*Update)(HUDMeter* self);
    /* 002 */ bool (*ProcessMessage)(HUDMeter* self, void* message);
    /* 003 */ void (*RegisterHUDComponent)(HUDMeter* self, void* params);
    /* 004 */ void (*CleanUp)(HUDMeter* self);
    /* 005 */ float (*GetFillPct)(HUDMeter* self);
};
static_assert(sizeof(HUDMeter_vtbl) == 0x30, "HUDMeter vtable");

struct HUDMeter : public HUDObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HUDMeter();                         // slot 000
    virtual void Update() override;                     // slot 001  retail: sub_14093d1b0
    virtual bool ProcessMessage(UIMessage* message) override; // slot 002  retail: sub_140937d70
    virtual float GetFillPct();                         // slot 005

    // flat union member was: const HUDMeter_vtbl* vtbl;                    // classhdr: vtable access

    clib::BSFixedString setPctName;           // 28  BSFixedString
    clib::BSFixedString setBlinkingName;      // 30  BSFixedString
    clib::BSFixedString fadeOutName;          // 38  BSFixedString
    float fillPct;                            // 40
    uint32_t pad44;                           // 44  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD HUDMeter* Construct(void** sourceSlot /* src: GUESS (medium) */);           // sub_140937ba0
    SKD_METHOD HUDMeter* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);         // sub_14093c020
    SKD_METHOD void SetPercent(char forceRefresh /* src: GUESS (medium) */); // sub_140937c30
};

static_assert(sizeof(HUDMeter) == 0x48, "HUDMeter layout");
static_assert(offsetof(HUDMeter, view) == 0x08, "HUDMeter layout");
static_assert(offsetof(HUDMeter, root) == 0x10, "HUDMeter layout");
static_assert(offsetof(HUDMeter, setPctName) == 0x28, "HUDMeter layout");
static_assert(offsetof(HUDMeter, setBlinkingName) == 0x30, "HUDMeter layout");
static_assert(offsetof(HUDMeter, fadeOutName) == 0x38, "HUDMeter layout");
static_assert(offsetof(HUDMeter, fillPct) == 0x40, "HUDMeter layout");
static_assert(offsetof(HUDMeter, pad44) == 0x44, "HUDMeter layout");
