// ExtraAshPileRef -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAshPileRef.cpp;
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
struct ExtraAshPileRef;

struct ExtraAshPileRef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAshPileRef* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAshPileRef* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAshPileRef_vtbl) == 0x18, "ExtraAshPileRef vtable");

struct ExtraAshPileRef : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAshPileRef();                  // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182b50

    // flat union member was: const ExtraAshPileRef_vtbl* vtbl;             // classhdr: vtable access

    uint32_t ashPileRef;                      // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraAshPileRef* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017c280
};

static_assert(sizeof(ExtraAshPileRef) == 0x18, "ExtraAshPileRef layout");
static_assert(offsetof(ExtraAshPileRef, next) == 0x08, "ExtraAshPileRef layout");
static_assert(offsetof(ExtraAshPileRef, ashPileRef) == 0x10, "ExtraAshPileRef layout");
static_assert(offsetof(ExtraAshPileRef, pad14) == 0x14, "ExtraAshPileRef layout");
