// ExtraDecalGroup -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraDecalGroup.cpp;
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

struct BGSDecalGroup;
struct BSExtraData;
struct ExtraDecalGroup;

struct ExtraDecalGroup_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraDecalGroup* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraDecalGroup* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraDecalGroup_vtbl) == 0x18, "ExtraDecalGroup vtable");

struct ExtraDecalGroup : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraDecalGroup();                  // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018c1c0

    // flat union member was: const ExtraDecalGroup_vtbl* vtbl;             // classhdr: vtable access

    BGSDecalGroup* decalGroup;                // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c710
    __declspec(noinline) void Destruct() noexcept;                         // sub_14018c0c0
};

static_assert(sizeof(ExtraDecalGroup) == 0x18, "ExtraDecalGroup layout");
static_assert(offsetof(ExtraDecalGroup, next) == 0x08, "ExtraDecalGroup layout");
static_assert(offsetof(ExtraDecalGroup, decalGroup) == 0x10, "ExtraDecalGroup layout");
