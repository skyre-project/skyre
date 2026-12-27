// ExtraSeenData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraSeenData.cpp;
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
struct SeenData;
struct ExtraSeenData;

struct ExtraSeenData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraSeenData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraSeenData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraSeenData_vtbl) == 0x18, "ExtraSeenData vtable");

struct ExtraSeenData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraSeenData();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401563b0

    // flat union member was: const ExtraSeenData_vtbl* vtbl;               // classhdr: vtable access

    SeenData* seenData;                       // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_140156370
    SKD_METHOD ExtraSeenData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140156510
};

static_assert(sizeof(ExtraSeenData) == 0x18, "ExtraSeenData layout");
static_assert(offsetof(ExtraSeenData, next) == 0x08, "ExtraSeenData layout");
static_assert(offsetof(ExtraSeenData, seenData) == 0x10, "ExtraSeenData layout");
