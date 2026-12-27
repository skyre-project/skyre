// ExtraSpawnContainer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraSpawnContainer.cpp;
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
struct ExtraSpawnContainer;

struct ExtraSpawnContainer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraSpawnContainer* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraSpawnContainer* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraSpawnContainer_vtbl) == 0x18, "ExtraSpawnContainer vtable");

struct ExtraSpawnContainer : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraSpawnContainer();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184cf0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140184ce0

    // flat union member was: const ExtraSpawnContainer_vtbl* vtbl;         // classhdr: vtable access

    uint32_t container;                       // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraSpawnContainer* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017dbc0
};

static_assert(sizeof(ExtraSpawnContainer) == 0x18, "ExtraSpawnContainer layout");
static_assert(offsetof(ExtraSpawnContainer, next) == 0x08, "ExtraSpawnContainer layout");
static_assert(offsetof(ExtraSpawnContainer, container) == 0x10, "ExtraSpawnContainer layout");
static_assert(offsetof(ExtraSpawnContainer, pad14) == 0x14, "ExtraSpawnContainer layout");
