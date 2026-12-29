// HUDChargeMeter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/HUDChargeMeter.cpp;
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

struct HUDChargeMeter;

struct UIMessage;  // classhdr: method type
struct HUDChargeMeter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HUDChargeMeter* self, unsigned int flags);
    /* 001 */ void (*Update)(HUDChargeMeter* self);
    /* 002 */ bool (*ProcessMessage)(HUDChargeMeter* self, void* message);
    /* 003 */ void (*RegisterHUDComponent)(HUDChargeMeter* self, void* params);
    /* 004 */ void (*CleanUp)(HUDChargeMeter* self);
};
static_assert(sizeof(HUDChargeMeter_vtbl) == 0x28, "HUDChargeMeter vtable");

struct HUDChargeMeter : public HUDObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HUDChargeMeter();                   // slot 000
    virtual SKD_METHOD void Update() override;          // slot 001  sub_140938200
    virtual SKD_METHOD bool ProcessMessage(UIMessage* message__p /* src: GUESS (medium) */) override; // slot 002  sub_140938520

    // flat union member was: const HUDChargeMeter_vtbl* vtbl;              // classhdr: vtable access

    float leftChargePercent;                  // 28  // src: GUESS (confidence: high) (first slot, compared with and set from the left weapon charge)
    float rightChargePercent;                 // 2C  // src: GUESS (confidence: high) (second slot, compared with and set from the right weapon charge)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD HUDChargeMeter* Construct(void** refHandle /* src: GUESS (low) */);           // sub_140938140
    SKD_METHOD HUDChargeMeter* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14093be30
};

static_assert(sizeof(HUDChargeMeter) == 0x30, "HUDChargeMeter layout");
static_assert(offsetof(HUDChargeMeter, view) == 0x08, "HUDChargeMeter layout");
static_assert(offsetof(HUDChargeMeter, root) == 0x10, "HUDChargeMeter layout");
static_assert(offsetof(HUDChargeMeter, leftChargePercent) == 0x28, "HUDChargeMeter layout");
static_assert(offsetof(HUDChargeMeter, rightChargePercent) == 0x2C, "HUDChargeMeter layout");
