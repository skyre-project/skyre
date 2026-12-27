// ExtraLinkedRef -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLinkedRef.cpp;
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
struct ExtraLinkedRef;

struct ExtraLinkedRef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLinkedRef* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLinkedRef* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLinkedRef_vtbl) == 0x18, "ExtraLinkedRef vtable");

struct ExtraLinkedRef : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLinkedRef();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182ca0
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs /* src: GUESS (high) */) override; // slot 002  sub_140182bc0

    // flat union member was: const ExtraLinkedRef_vtbl* vtbl;              // classhdr: vtable access

    clib::BV_ExtraLinkedRef_linkedRefs linkedRefs; // 10  BSTSmallArray<LinkedRef> (view: our accesses)
    uint32_t linkedRefCount;                  // 28  std::uint32_t  // src: GUESS (confidence: high) (size of the linkedRefs array, compared first in IsNotEqual)
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraLinkedRef* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017cf80
};

static_assert(sizeof(ExtraLinkedRef) == 0x30, "ExtraLinkedRef layout");
static_assert(offsetof(ExtraLinkedRef, next) == 0x08, "ExtraLinkedRef layout");
static_assert(offsetof(ExtraLinkedRef, linkedRefs) == 0x10, "ExtraLinkedRef layout");
static_assert(offsetof(ExtraLinkedRef, linkedRefCount) == 0x28, "ExtraLinkedRef layout");
