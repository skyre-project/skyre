// ExtraLocationRefType -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLocationRefType.cpp;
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

struct BGSLocationRefType;
struct BSExtraData;
struct ExtraLocationRefType;

struct ExtraLocationRefType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLocationRefType* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLocationRefType* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLocationRefType_vtbl) == 0x18, "ExtraLocationRefType vtable");

struct ExtraLocationRefType : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLocationRefType();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182b80
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140182b60

    // flat union member was: const ExtraLocationRefType_vtbl* vtbl;        // classhdr: vtable access

    BGSLocationRefType* locRefType;           // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d110
};

static_assert(sizeof(ExtraLocationRefType) == 0x18, "ExtraLocationRefType layout");
static_assert(offsetof(ExtraLocationRefType, next) == 0x08, "ExtraLocationRefType layout");
static_assert(offsetof(ExtraLocationRefType, locRefType) == 0x10, "ExtraLocationRefType layout");
