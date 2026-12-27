// ExtraModelSwap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraModelSwap.cpp;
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
struct TESForm;
struct TESModel;
struct ExtraModelSwap;

struct ExtraModelSwap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraModelSwap* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraModelSwap* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraModelSwap_vtbl) == 0x18, "ExtraModelSwap vtable");

struct ExtraModelSwap : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraModelSwap();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185660

    // flat union member was: const ExtraModelSwap_vtbl* vtbl;              // classhdr: vtable access

    TESModel* modelSwap;                      // 10
    TESForm* modelSwapForm;                   // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraModelSwap* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017d280
};

static_assert(sizeof(ExtraModelSwap) == 0x20, "ExtraModelSwap layout");
static_assert(offsetof(ExtraModelSwap, next) == 0x08, "ExtraModelSwap layout");
static_assert(offsetof(ExtraModelSwap, modelSwap) == 0x10, "ExtraModelSwap layout");
static_assert(offsetof(ExtraModelSwap, modelSwapForm) == 0x18, "ExtraModelSwap layout");
