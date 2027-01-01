// ExtraLargeRefOwnerCells -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLargeRefOwnerCells.cpp, src/shared/tesforms/ExtraLargeRefOwnerCells_p2.cpp;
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
struct ExtraLargeRefOwnerCells;

struct TESObjectCELL;  // classhdr: method type
struct ExtraLargeRefOwnerCells_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLargeRefOwnerCells* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLargeRefOwnerCells* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLargeRefOwnerCells_vtbl) == 0x18, "ExtraLargeRefOwnerCells vtable");

struct ExtraLargeRefOwnerCells : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLargeRefOwnerCells();          // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401891b0

    // flat union member was: const ExtraLargeRefOwnerCells_vtbl* vtbl;     // classhdr: vtable access

    clib::BSTArray<TESForm*> ownerCells;      // 10  BSTArray<TESForm*>
    uint32_t gridKey;                         // 28  std::uint32_t  // src: GUESS (confidence: high) (AddLargeRefOwnerCell stores the gridKey of the promoting task here)
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraLargeRefOwnerCells* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14017cdf0
    __declspec(noinline) unsigned long ThreadSafeArrayRemove(TESObjectCELL* cell /* src: GUESS (medium) */); // sub_14017fb50
    SKD_METHOD unsigned int GetGridKey();         // sub_140294130
    __declspec(noinline) unsigned long BSTArray_AddUniqueLocked(TESObjectCELL* item /* src: GUESS (medium) */); // sub_14017e150
};

static_assert(sizeof(ExtraLargeRefOwnerCells) == 0x30, "ExtraLargeRefOwnerCells layout");
static_assert(offsetof(ExtraLargeRefOwnerCells, next) == 0x08, "ExtraLargeRefOwnerCells layout");
static_assert(offsetof(ExtraLargeRefOwnerCells, ownerCells) == 0x10, "ExtraLargeRefOwnerCells layout");
static_assert(offsetof(ExtraLargeRefOwnerCells, gridKey) == 0x28, "ExtraLargeRefOwnerCells layout");
