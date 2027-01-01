// BGSHavokGeometryAttach -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSHavokGeometryAttach/BGSHavokGeometryAttach.cpp;
// keep it in step with the class file.
// REAL BASES: BSAttachTechniques__BSAttachTechnique at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAttachTechniques__BSAttachTechnique=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAttachTechniques__BSAttachTechnique.h"

struct BGSHavokGeometryAttach;

struct BGSHavokGeometryAttach_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Attach;  // src: LE_MAP
    /* 002 */ void* Detach;  // src: LE_MAP
    /* 003 */ void* Init;  // src: LE_MAP
};
static_assert(sizeof(BGSHavokGeometryAttach_vtbl) == 0x20, "BGSHavokGeometryAttach vtable");

struct BGSHavokGeometryAttach : public BSAttachTechniques__BSAttachTechnique {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSHavokGeometryAttach();           // slot 000
    virtual void Attach() override;                     // slot 001  retail: sub_1401f6c30
    virtual void Detach() override;                     // slot 002  retail: sub_1401f6c60

    // flat union member was: const BGSHavokGeometryAttach_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long Attach_1401f6c30() noexcept;            // sub_1401f6c30
    __declspec(noinline) __int64 Detach_1401f6c60();              // sub_1401f6c60
    SKD_METHOD BGSHavokGeometryAttach* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401f7ce0
};

static_assert(sizeof(BGSHavokGeometryAttach) == 0x8, "BGSHavokGeometryAttach layout");
