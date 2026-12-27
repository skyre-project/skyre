// ExtraTeleportName -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraTeleportName.cpp;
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

struct BGSMessage;
struct BSExtraData;
struct ExtraTeleportName;

struct ExtraTeleportName_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraTeleportName* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraTeleportName* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraTeleportName_vtbl) == 0x18, "ExtraTeleportName vtable");

struct ExtraTeleportName : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraTeleportName();                // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181120
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140181100

    // flat union member was: const ExtraTeleportName_vtbl* vtbl;           // classhdr: vtable access

    BGSMessage* message;                      // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraTeleportName* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017dc90
};

static_assert(sizeof(ExtraTeleportName) == 0x18, "ExtraTeleportName layout");
static_assert(offsetof(ExtraTeleportName, next) == 0x08, "ExtraTeleportName layout");
static_assert(offsetof(ExtraTeleportName, message) == 0x10, "ExtraTeleportName layout");
