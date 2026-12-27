// ExtraHorse -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraHorse.cpp;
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
struct ExtraHorse;

struct ExtraHorse_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraHorse* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraHorse* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraHorse_vtbl) == 0x18, "ExtraHorse vtable");

struct ExtraHorse : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraHorse();                       // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018b170
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_14018b160

    // flat union member was: const ExtraHorse_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t horseRef;                        // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraHorse* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017cd30
};

static_assert(sizeof(ExtraHorse) == 0x18, "ExtraHorse layout");
static_assert(offsetof(ExtraHorse, next) == 0x08, "ExtraHorse layout");
static_assert(offsetof(ExtraHorse, horseRef) == 0x10, "ExtraHorse layout");
static_assert(offsetof(ExtraHorse, pad14) == 0x14, "ExtraHorse layout");
