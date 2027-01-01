// ExtraPortal -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPortal.cpp;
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
struct BSPortal;
struct ExtraPortal;

struct ExtraPortal_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPortal* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPortal* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPortal_vtbl) == 0x18, "ExtraPortal vtable");

struct ExtraPortal : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPortal();                      // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184e60

    // flat union member was: const ExtraPortal_vtbl* vtbl;                 // classhdr: vtable access

    BSPortal* portal;                         // 10  NiPointer<BSPortal>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ExtraPortal* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14018f770
    SKD_METHOD ExtraPortal* Construct_140184e40();      // sub_140184e40
};

static_assert(sizeof(ExtraPortal) == 0x18, "ExtraPortal layout");
static_assert(offsetof(ExtraPortal, next) == 0x08, "ExtraPortal layout");
static_assert(offsetof(ExtraPortal, portal) == 0x10, "ExtraPortal layout");
