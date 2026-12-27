// ExtraPortalRefData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPortalRefData.cpp;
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
struct PortalLinkedRefData;
struct ExtraPortalRefData;

struct ExtraPortalRefData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPortalRefData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPortalRefData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPortalRefData_vtbl) == 0x18, "ExtraPortalRefData vtable");

struct ExtraPortalRefData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPortalRefData();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140186470
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140186420

    // flat union member was: const ExtraPortalRefData_vtbl* vtbl;          // classhdr: vtable access

    PortalLinkedRefData* data;                // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d5d0
    SKD_METHOD void** Destruct();                       // sub_1401863d0
    SKD_METHOD unsigned int IsNotEqual_140186420(BSExtraData* rhs); // sub_140186420
};

static_assert(sizeof(ExtraPortalRefData) == 0x18, "ExtraPortalRefData layout");
static_assert(offsetof(ExtraPortalRefData, next) == 0x08, "ExtraPortalRefData layout");
static_assert(offsetof(ExtraPortalRefData, data) == 0x10, "ExtraPortalRefData layout");
