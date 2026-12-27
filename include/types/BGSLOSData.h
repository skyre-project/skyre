// BGSLOSData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSLOSData.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BGSLOSData;

struct BGSLOSData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSLOSData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BGSLOSData* self);
};
static_assert(sizeof(BGSLOSData_vtbl) == 0x10, "BGSLOSData vtable");

struct BGSLOSData : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSLOSData();                       // slot 000

    // flat union member was: const BGSLOSData_vtbl* vtbl;                  // classhdr: vtable access

    void* unk10;                              // 10
    void* unk18;                              // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_14053e250
    SKD_METHOD BGSLOSData* DeletingDtor(unsigned int flags) noexcept;       // sub_14053e630
};

static_assert(sizeof(BGSLOSData) == 0x20, "BGSLOSData layout");
static_assert(offsetof(BGSLOSData, _refCount) == 0x08, "BGSLOSData layout");
static_assert(offsetof(BGSLOSData, unk0C) == 0x0C, "BGSLOSData layout");
static_assert(offsetof(BGSLOSData, unk10) == 0x10, "BGSLOSData layout");
static_assert(offsetof(BGSLOSData, unk18) == 0x18, "BGSLOSData layout");
