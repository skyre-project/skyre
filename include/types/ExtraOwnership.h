// ExtraOwnership -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraOwnership.cpp;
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
struct ExtraOwnership;

struct ExtraOwnership_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraOwnership* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraOwnership* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraOwnership_vtbl) == 0x18, "ExtraOwnership vtable");

struct ExtraOwnership : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraOwnership();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181420
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140181400

    // flat union member was: const ExtraOwnership_vtbl* vtbl;              // classhdr: vtable access

    TESForm* owner;                           // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags);          // sub_14017d4b0
};

static_assert(sizeof(ExtraOwnership) == 0x18, "ExtraOwnership layout");
static_assert(offsetof(ExtraOwnership, next) == 0x08, "ExtraOwnership layout");
static_assert(offsetof(ExtraOwnership, owner) == 0x10, "ExtraOwnership layout");
