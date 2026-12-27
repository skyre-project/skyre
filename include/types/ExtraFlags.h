// ExtraFlags -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraFlags.cpp;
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
struct ExtraFlags;

struct ExtraFlags_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraFlags* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraFlags* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraFlags_vtbl) == 0x18, "ExtraFlags vtable");

struct ExtraFlags : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraFlags();                       // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018b250

    // flat union member was: const ExtraFlags_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t flags;                           // 10  REX::TEnumSet<Flag, std::uint32_t>
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c970
};

static_assert(sizeof(ExtraFlags) == 0x18, "ExtraFlags layout");
static_assert(offsetof(ExtraFlags, next) == 0x08, "ExtraFlags layout");
static_assert(offsetof(ExtraFlags, flags) == 0x10, "ExtraFlags layout");
static_assert(offsetof(ExtraFlags, pad14) == 0x14, "ExtraFlags layout");
