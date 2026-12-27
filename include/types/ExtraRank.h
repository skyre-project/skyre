// ExtraRank -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRank.cpp;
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
struct ExtraRank;

struct ExtraRank_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraRank* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraRank* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraRank_vtbl) == 0x18, "ExtraRank vtable");

struct ExtraRank : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraRank();                        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181500
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_1401814f0

    // flat union member was: const ExtraRank_vtbl* vtbl;                   // classhdr: vtable access

    int32_t rank;                             // 10  std::int32_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraRank* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d790
};

static_assert(sizeof(ExtraRank) == 0x18, "ExtraRank layout");
static_assert(offsetof(ExtraRank, next) == 0x08, "ExtraRank layout");
static_assert(offsetof(ExtraRank, rank) == 0x10, "ExtraRank layout");
static_assert(offsetof(ExtraRank, pad14) == 0x14, "ExtraRank layout");
