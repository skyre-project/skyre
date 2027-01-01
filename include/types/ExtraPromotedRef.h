// ExtraPromotedRef -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraPromotedRef.cpp, src/shared/tesforms/ExtraPromotedRef_p2.cpp;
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
struct ExtraPromotedRef;

struct ExtraPromotedRef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraPromotedRef* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraPromotedRef* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraPromotedRef_vtbl) == 0x18, "ExtraPromotedRef vtable");

struct ExtraPromotedRef : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraPromotedRef();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401891a0

    // flat union member was: const ExtraPromotedRef_vtbl* vtbl;            // classhdr: vtable access

    clib::BSTArray<TESForm*> promotedRefOwners; // 10  BSTArray<TESForm*>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ExtraPromotedRef* Construct();           // sub_14017b380
    SKD_METHOD ExtraPromotedRef* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d670
    SKD_METHOD void RemoveOwner(TESForm* item /* src: GUESS (medium) */);   // sub_140188fd0
    SKD_METHOD bool BSTArray_Contains(TESForm* item /* src: GUESS (medium) */); // sub_140188c70
    SKD_METHOD void sub_140188e00(TESForm* item /* src: GUESS (medium) */); // sub_140188e00
};

static_assert(sizeof(ExtraPromotedRef) == 0x28, "ExtraPromotedRef layout");
static_assert(offsetof(ExtraPromotedRef, next) == 0x08, "ExtraPromotedRef layout");
static_assert(offsetof(ExtraPromotedRef, promotedRefOwners) == 0x10, "ExtraPromotedRef layout");
