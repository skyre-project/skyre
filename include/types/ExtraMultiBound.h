// ExtraMultiBound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraMultiBound.cpp;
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
struct BSMultiBound;
struct ExtraMultiBound;

struct ExtraMultiBound_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraMultiBound* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraMultiBound* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraMultiBound_vtbl) == 0x18, "ExtraMultiBound vtable");

struct ExtraMultiBound : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraMultiBound();                  // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184d60

    // flat union member was: const ExtraMultiBound_vtbl* vtbl;             // classhdr: vtable access

    BSMultiBound* bound;                      // 10  NiPointer<BSMultiBound>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraMultiBound* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14017d2b0
};

static_assert(sizeof(ExtraMultiBound) == 0x18, "ExtraMultiBound layout");
static_assert(offsetof(ExtraMultiBound, next) == 0x08, "ExtraMultiBound layout");
static_assert(offsetof(ExtraMultiBound, bound) == 0x10, "ExtraMultiBound layout");
