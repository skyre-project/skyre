// ExtraPatrolRefData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPatrolRefData/ExtraPatrolRefData_p2.cpp, src/shared/tesforms/ExtraPatrolRefData/ExtraPatrolRefData.cpp;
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
struct PatrolRefData;
struct ExtraPatrolRefData;

struct ExtraPatrolRefData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPatrolRefData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPatrolRefData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPatrolRefData_vtbl) == 0x18, "ExtraPatrolRefData vtable");

struct ExtraPatrolRefData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPatrolRefData();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401861b0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140186180

    // flat union member was: const ExtraPatrolRefData_vtbl* vtbl;          // classhdr: vtable access

    PatrolRefData* patrolData;                // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d550
    SKD_METHOD void** Destruct();                       // sub_1401860c0
    SKD_METHOD bool IsNotEqual(const ExtraPatrolRefData* other);           // sub_140186180
};

static_assert(sizeof(ExtraPatrolRefData) == 0x18, "ExtraPatrolRefData layout");
static_assert(offsetof(ExtraPatrolRefData, next) == 0x08, "ExtraPatrolRefData layout");
static_assert(offsetof(ExtraPatrolRefData, patrolData) == 0x10, "ExtraPatrolRefData layout");
