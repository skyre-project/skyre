// ExtraLockList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLockList.cpp;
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
struct TESForm;
struct ExtraLockList;

struct ExtraLockList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLockList* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLockList* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLockList_vtbl) == 0x18, "ExtraLockList vtable");

struct ExtraLockList : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLockList();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181470
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140181450

    // flat union member was: const ExtraLockList_vtbl* vtbl;               // classhdr: vtable access

    TESForm* list;                            // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14018f500
};

static_assert(sizeof(ExtraLockList) == 0x18, "ExtraLockList layout");
static_assert(offsetof(ExtraLockList, next) == 0x08, "ExtraLockList layout");
static_assert(offsetof(ExtraLockList, list) == 0x10, "ExtraLockList layout");
