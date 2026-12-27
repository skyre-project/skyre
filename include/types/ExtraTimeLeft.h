// ExtraTimeLeft -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraTimeLeft.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct ExtraTimeLeft;

struct ExtraTimeLeft_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraTimeLeft* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraTimeLeft* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraTimeLeft_vtbl) == 0x18, "ExtraTimeLeft vtable");

struct ExtraTimeLeft : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraTimeLeft();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401816b0
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs) override; // slot 002  sub_140181690

    // flat union member was: const ExtraTimeLeft_vtbl* vtbl;               // classhdr: vtable access

    float time;                               // 10
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraTimeLeft* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14017dd40
};

static_assert(sizeof(ExtraTimeLeft) == 0x18, "ExtraTimeLeft layout");
static_assert(offsetof(ExtraTimeLeft, next) == 0x08, "ExtraTimeLeft layout");
static_assert(offsetof(ExtraTimeLeft, time) == 0x10, "ExtraTimeLeft layout");
static_assert(offsetof(ExtraTimeLeft, pad14) == 0x14, "ExtraTimeLeft layout");
