// ExtraAlphaCutoff -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAlphaCutoff.cpp;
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
struct ExtraAlphaCutoff;

struct ExtraAlphaCutoff_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAlphaCutoff* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAlphaCutoff* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAlphaCutoff_vtbl) == 0x18, "ExtraAlphaCutoff vtable");

struct ExtraAlphaCutoff : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAlphaCutoff();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018b150
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_14018b130

    // flat union member was: const ExtraAlphaCutoff_vtbl* vtbl;            // classhdr: vtable access

    int8_t cutoff;                            // 10  std::int8_t
    int8_t originalCutoff;                    // 11  std::int8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017c220
};

static_assert(sizeof(ExtraAlphaCutoff) == 0x18, "ExtraAlphaCutoff layout");
static_assert(offsetof(ExtraAlphaCutoff, next) == 0x08, "ExtraAlphaCutoff layout");
static_assert(offsetof(ExtraAlphaCutoff, cutoff) == 0x10, "ExtraAlphaCutoff layout");
static_assert(offsetof(ExtraAlphaCutoff, originalCutoff) == 0x11, "ExtraAlphaCutoff layout");
static_assert(offsetof(ExtraAlphaCutoff, pad12) == 0x12, "ExtraAlphaCutoff layout");
static_assert(offsetof(ExtraAlphaCutoff, pad14) == 0x14, "ExtraAlphaCutoff layout");
