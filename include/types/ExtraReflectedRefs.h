// ExtraReflectedRefs -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraReflectedRefs.cpp;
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
struct ExtraReflectedRefs;

struct ExtraReflectedRefs_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraReflectedRefs* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraReflectedRefs* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraReflectedRefs_vtbl) == 0x18, "ExtraReflectedRefs vtable");

struct ExtraReflectedRefs : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraReflectedRefs();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140183640
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs) override; // slot 002  sub_1401835f0

    // flat union member was: const ExtraReflectedRefs_vtbl* vtbl;          // classhdr: vtable access

    clib::BSTArray<uint32_t> refs;            // 10  BSTArray<ObjectRefHandle>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14017b3e0
    __declspec(noinline) ExtraReflectedRefs* Destruct_14017d7f0(char flags /* src: GUESS (medium) */); // sub_14017d7f0
    SKD_METHOD void Copy(long long* src /* src: GUESS (medium) */); // sub_140183280
    SKD_METHOD void ClearReferenceData();               // sub_1401833f0
};

static_assert(sizeof(ExtraReflectedRefs) == 0x28, "ExtraReflectedRefs layout");
static_assert(offsetof(ExtraReflectedRefs, next) == 0x08, "ExtraReflectedRefs layout");
static_assert(offsetof(ExtraReflectedRefs, refs) == 0x10, "ExtraReflectedRefs layout");
