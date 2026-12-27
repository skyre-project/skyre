// ExtraFromAlias -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraFromAlias.cpp;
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
struct TESQuest;
struct ExtraFromAlias;

struct ExtraFromAlias_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraFromAlias* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraFromAlias* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraFromAlias_vtbl) == 0x18, "ExtraFromAlias vtable");

struct ExtraFromAlias : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraFromAlias();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181020

    // flat union member was: const ExtraFromAlias_vtbl* vtbl;              // classhdr: vtable access

    TESQuest* quest;                          // 10
    uint32_t aliasID;                         // 18  std::uint32_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017cb00
};

static_assert(sizeof(ExtraFromAlias) == 0x20, "ExtraFromAlias layout");
static_assert(offsetof(ExtraFromAlias, next) == 0x08, "ExtraFromAlias layout");
static_assert(offsetof(ExtraFromAlias, quest) == 0x10, "ExtraFromAlias layout");
static_assert(offsetof(ExtraFromAlias, aliasID) == 0x18, "ExtraFromAlias layout");
static_assert(offsetof(ExtraFromAlias, pad1C) == 0x1C, "ExtraFromAlias layout");
