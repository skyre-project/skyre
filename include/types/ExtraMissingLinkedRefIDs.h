// ExtraMissingLinkedRefIDs -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraMissingLinkedRefIDs.cpp;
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
struct ExtraMissingLinkedRefIDs;

struct BGSKeyword;  // classhdr: method type
struct ExtraMissingLinkedRefIDs_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraMissingLinkedRefIDs* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraMissingLinkedRefIDs* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraMissingLinkedRefIDs_vtbl) == 0x18, "ExtraMissingLinkedRefIDs vtable");

struct ExtraMissingLinkedRefIDs : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraMissingLinkedRefIDs();         // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140189520

    // flat union member was: const ExtraMissingLinkedRefIDs_vtbl* vtbl;    // classhdr: vtable access

    clib::ExtraMissingLinkedRefIDs__Array entries; // 10  Array

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSExtraData* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_14017d1c0
    SKD_METHOD void Append(BGSKeyword* elemA /* src: GUESS (medium) */, unsigned int elemB /* src: GUESS (medium) */); // sub_1401893c0
};

static_assert(sizeof(ExtraMissingLinkedRefIDs) == 0x28, "ExtraMissingLinkedRefIDs layout");
static_assert(offsetof(ExtraMissingLinkedRefIDs, next) == 0x08, "ExtraMissingLinkedRefIDs layout");
static_assert(offsetof(ExtraMissingLinkedRefIDs, entries) == 0x10, "ExtraMissingLinkedRefIDs layout");
