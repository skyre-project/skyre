// ExtraMissingRefIDs -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraMissingRefIDs.cpp;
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

struct ActivateParentID;
struct BSExtraData;
struct ExtraMissingRefIDs;

struct ExtraMissingRefIDs_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraMissingRefIDs* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraMissingRefIDs* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraMissingRefIDs_vtbl) == 0x18, "ExtraMissingRefIDs vtable");

struct ExtraMissingRefIDs : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraMissingRefIDs();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140189680

    // flat union member was: const ExtraMissingRefIDs_vtbl* vtbl;          // classhdr: vtable access

    ActivateParentID* IDs;                    // 10
    uint32_t numIDs;                          // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint64_t enableParentFormID;              // 20  std::uint64_t  // src: GUESS (confidence: medium) (GetEnableStateParent looks it up; set to the parent's form ID)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraMissingRefIDs* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d220
    SKD_METHOD void AppendKeyFloatPair(unsigned int key /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_140189530
};

static_assert(sizeof(ExtraMissingRefIDs) == 0x28, "ExtraMissingRefIDs layout");
static_assert(offsetof(ExtraMissingRefIDs, next) == 0x08, "ExtraMissingRefIDs layout");
static_assert(offsetof(ExtraMissingRefIDs, IDs) == 0x10, "ExtraMissingRefIDs layout");
static_assert(offsetof(ExtraMissingRefIDs, numIDs) == 0x18, "ExtraMissingRefIDs layout");
static_assert(offsetof(ExtraMissingRefIDs, unk1C) == 0x1C, "ExtraMissingRefIDs layout");
static_assert(offsetof(ExtraMissingRefIDs, enableParentFormID) == 0x20, "ExtraMissingRefIDs layout");
