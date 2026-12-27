// ExtraEditorRefMoveData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraEditorRefMoveData.cpp;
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
struct ExtraEditorRefMoveData;

struct ExtraEditorRefMoveData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraEditorRefMoveData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraEditorRefMoveData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraEditorRefMoveData_vtbl) == 0x18, "ExtraEditorRefMoveData vtable");

struct ExtraEditorRefMoveData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraEditorRefMoveData();           // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401855a0

    // flat union member was: const ExtraEditorRefMoveData_vtbl* vtbl;      // classhdr: vtable access

    clib::NiPoint3 realAngle;                 // 10  NiPoint3
    clib::NiPoint3 realLocation;              // 1C  NiPoint3
    clib::NiPoint3 oldLocation;               // 28  NiPoint3
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraEditorRefMoveData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14018f220
    SKD_METHOD void* Construct_140185530(const void* source /* src: GUESS (high) (optional source record, may be null) */); // sub_140185530
};

static_assert(sizeof(ExtraEditorRefMoveData) == 0x38, "ExtraEditorRefMoveData layout");
static_assert(offsetof(ExtraEditorRefMoveData, next) == 0x08, "ExtraEditorRefMoveData layout");
static_assert(offsetof(ExtraEditorRefMoveData, realAngle) == 0x10, "ExtraEditorRefMoveData layout");
static_assert(offsetof(ExtraEditorRefMoveData, realLocation) == 0x1C, "ExtraEditorRefMoveData layout");
static_assert(offsetof(ExtraEditorRefMoveData, oldLocation) == 0x28, "ExtraEditorRefMoveData layout");
static_assert(offsetof(ExtraEditorRefMoveData, pad34) == 0x34, "ExtraEditorRefMoveData layout");
