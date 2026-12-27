// ExtraRagDollData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRagDollData.cpp;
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
struct RagDollData;
struct ExtraRagDollData;

struct ExtraRagDollData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraRagDollData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraRagDollData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraRagDollData_vtbl) == 0x18, "ExtraRagDollData vtable");

struct ExtraRagDollData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraRagDollData();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181e70
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs /* src: GUESS (medium) */) override; // slot 002  sub_140181e30

    // flat union member was: const ExtraRagDollData_vtbl* vtbl;            // classhdr: vtable access

    RagDollData* ragDollData;                 // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d720
    SKD_METHOD void** Destruct();                       // sub_140181dc0
};

static_assert(sizeof(ExtraRagDollData) == 0x18, "ExtraRagDollData layout");
static_assert(offsetof(ExtraRagDollData, next) == 0x08, "ExtraRagDollData layout");
static_assert(offsetof(ExtraRagDollData, ragDollData) == 0x10, "ExtraRagDollData layout");
