// ExtraSoul -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraSoul.cpp;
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
struct ExtraSoul;

struct ExtraSoul_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraSoul* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraSoul* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraSoul_vtbl) == 0x18, "ExtraSoul vtable");

struct ExtraSoul : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraSoul();                        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181730
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140181710

    // flat union member was: const ExtraSoul_vtbl* vtbl;                   // classhdr: vtable access

    uint8_t soul;                             // 10  REX::TEnumSet<SOUL_LEVEL, std::uint8_t>
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraSoul* DeletingDtor(unsigned int flag);       // sub_14018fc20
};

static_assert(sizeof(ExtraSoul) == 0x18, "ExtraSoul layout");
static_assert(offsetof(ExtraSoul, next) == 0x08, "ExtraSoul layout");
static_assert(offsetof(ExtraSoul, soul) == 0x10, "ExtraSoul layout");
static_assert(offsetof(ExtraSoul, pad11) == 0x11, "ExtraSoul layout");
static_assert(offsetof(ExtraSoul, pad12) == 0x12, "ExtraSoul layout");
static_assert(offsetof(ExtraSoul, pad14) == 0x14, "ExtraSoul layout");
