// ExtraMultiBoundRef -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraMultiBoundRef.cpp;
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
struct TESObjectREFR;
struct ExtraMultiBoundRef;

struct ExtraMultiBoundRef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraMultiBoundRef* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraMultiBoundRef* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraMultiBoundRef_vtbl) == 0x18, "ExtraMultiBoundRef vtable");

struct ExtraMultiBoundRef : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraMultiBoundRef();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184d50
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140184d30

    // flat union member was: const ExtraMultiBoundRef_vtbl* vtbl;          // classhdr: vtable access

    TESObjectREFR* boundRef;                  // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017d320
};

static_assert(sizeof(ExtraMultiBoundRef) == 0x18, "ExtraMultiBoundRef layout");
static_assert(offsetof(ExtraMultiBoundRef, next) == 0x08, "ExtraMultiBoundRef layout");
static_assert(offsetof(ExtraMultiBoundRef, boundRef) == 0x10, "ExtraMultiBoundRef layout");
