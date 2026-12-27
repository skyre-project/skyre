// ExtraForcedTarget -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraForcedTarget.cpp;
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
struct ExtraForcedTarget;

struct ExtraForcedTarget_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraForcedTarget* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraForcedTarget* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraForcedTarget_vtbl) == 0x18, "ExtraForcedTarget vtable");

struct ExtraForcedTarget : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraForcedTarget();                // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018b190
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_14018b180

    // flat union member was: const ExtraForcedTarget_vtbl* vtbl;           // classhdr: vtable access

    uint32_t target;                          // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017ca50
};

static_assert(sizeof(ExtraForcedTarget) == 0x18, "ExtraForcedTarget layout");
static_assert(offsetof(ExtraForcedTarget, next) == 0x08, "ExtraForcedTarget layout");
static_assert(offsetof(ExtraForcedTarget, target) == 0x10, "ExtraForcedTarget layout");
static_assert(offsetof(ExtraForcedTarget, pad14) == 0x14, "ExtraForcedTarget layout");
