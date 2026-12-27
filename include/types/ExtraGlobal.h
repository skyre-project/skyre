// ExtraGlobal -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraGlobal.cpp;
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
struct TESGlobal;
struct ExtraGlobal;

struct ExtraGlobal_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraGlobal* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraGlobal* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraGlobal_vtbl) == 0x18, "ExtraGlobal vtable");

struct ExtraGlobal : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraGlobal();                      // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401814c0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_1401814a0

    // flat union member was: const ExtraGlobal_vtbl* vtbl;                 // classhdr: vtable access

    TESGlobal* global;                        // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraGlobal* DeletingDtor(unsigned int flags);       // sub_14017cb90
};

static_assert(sizeof(ExtraGlobal) == 0x18, "ExtraGlobal layout");
static_assert(offsetof(ExtraGlobal, next) == 0x08, "ExtraGlobal layout");
static_assert(offsetof(ExtraGlobal, global) == 0x10, "ExtraGlobal layout");
