// ExtraLitWaterRefs -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLitWaterRefs.cpp, src/shared/tesforms/ExtraLitWaterRefs_p2.cpp;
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
struct TESObjectREFR;
struct ExtraLitWaterRefs;

struct TESForm;  // classhdr: method type
struct ExtraLitWaterRefs_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLitWaterRefs* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLitWaterRefs* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLitWaterRefs_vtbl) == 0x18, "ExtraLitWaterRefs vtable");

struct ExtraLitWaterRefs : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLitWaterRefs();                // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184a40
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs) override; // slot 002  sub_140184980

    // flat union member was: const ExtraLitWaterRefs_vtbl* vtbl;           // classhdr: vtable access

    clib::BSSimpleList<TESObjectREFR*> refs;  // 10  BSSimpleList<TESObjectREFR*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraLitWaterRefs* DeletingDtor(int flags /* src: GUESS (medium) */);       // sub_14017d0a0
    __declspec(noinline) void* Destruct();                        // sub_1401841f0
    SKD_METHOD void InitItem(TESForm* ctx /* src: GUESS (medium) */); // sub_140184240
    SKD_METHOD unsigned long long* AddReference(unsigned long long key /* src: GUESS (medium) */); // sub_140184890
};

static_assert(sizeof(ExtraLitWaterRefs) == 0x20, "ExtraLitWaterRefs layout");
static_assert(offsetof(ExtraLitWaterRefs, next) == 0x08, "ExtraLitWaterRefs layout");
static_assert(offsetof(ExtraLitWaterRefs, refs) == 0x10, "ExtraLitWaterRefs layout");
