// ExtraPackageData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPackageData.cpp;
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

struct ActorPackageData;
struct BSExtraData;
struct ExtraPackageData;

struct ExtraPackageData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPackageData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPackageData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPackageData_vtbl) == 0x18, "ExtraPackageData vtable");

struct ExtraPackageData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPackageData();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140186620

    // flat union member was: const ExtraPackageData_vtbl* vtbl;            // classhdr: vtable access

    ActorPackageData* actorPackageData;       // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d4e0
    SKD_METHOD void** Destruct();                       // sub_1401865e0
};

static_assert(sizeof(ExtraPackageData) == 0x18, "ExtraPackageData layout");
static_assert(offsetof(ExtraPackageData, next) == 0x08, "ExtraPackageData layout");
static_assert(offsetof(ExtraPackageData, actorPackageData) == 0x10, "ExtraPackageData layout");
