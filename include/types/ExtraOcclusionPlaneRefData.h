// ExtraOcclusionPlaneRefData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraOcclusionPlaneRefData.cpp;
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
struct OcclusionPlaneLinkedRefData;
struct ExtraOcclusionPlaneRefData;

struct ExtraOcclusionPlaneRefData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraOcclusionPlaneRefData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraOcclusionPlaneRefData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraOcclusionPlaneRefData_vtbl) == 0x18, "ExtraOcclusionPlaneRefData vtable");

struct ExtraOcclusionPlaneRefData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraOcclusionPlaneRefData();       // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401863c0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140186370

    // flat union member was: const ExtraOcclusionPlaneRefData_vtbl* vtbl;  // classhdr: vtable access

    OcclusionPlaneLinkedRefData* data;        // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraOcclusionPlaneRefData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d3e0
    SKD_METHOD void** Destruct();                       // sub_140186320
    SKD_METHOD unsigned int IsNotEqual_140186370(void* a2__p); // sub_140186370
};

static_assert(sizeof(ExtraOcclusionPlaneRefData) == 0x18, "ExtraOcclusionPlaneRefData layout");
static_assert(offsetof(ExtraOcclusionPlaneRefData, next) == 0x08, "ExtraOcclusionPlaneRefData layout");
static_assert(offsetof(ExtraOcclusionPlaneRefData, data) == 0x10, "ExtraOcclusionPlaneRefData layout");
