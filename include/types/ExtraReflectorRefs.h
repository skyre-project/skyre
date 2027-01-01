// ExtraReflectorRefs -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraReflectorRefs.cpp;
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
struct ExtraReflectorRefs;

struct TESObjectREFR;  // classhdr: method type
struct ExtraReflectorRefs_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraReflectorRefs* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraReflectorRefs* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraReflectorRefs_vtbl) == 0x18, "ExtraReflectorRefs vtable");

struct ExtraReflectorRefs : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraReflectorRefs();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140183bc0
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* b__p) override; // slot 002  sub_140183b40

    // flat union member was: const ExtraReflectorRefs_vtbl* vtbl;          // classhdr: vtable access

    clib::BSTArray<uint32_t> refs;            // 10  BSTArray<ObjectRefHandle>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14017b440
    __declspec(noinline) ExtraReflectorRefs* Destruct_14017d870(char freeFlag /* src: GUESS (medium) */); // sub_14017d870
    SKD_METHOD void InitItem(TESObjectREFR* targetRef /* src: GUESS (low) target container */);           // sub_140183650
    SKD_METHOD void Copy(long long* srcArr /* src: GUESS (medium) */); // sub_1401837d0
    SKD_METHOD void ClearReferenceData();               // sub_140183940
};

static_assert(sizeof(ExtraReflectorRefs) == 0x28, "ExtraReflectorRefs layout");
static_assert(offsetof(ExtraReflectorRefs, next) == 0x08, "ExtraReflectorRefs layout");
static_assert(offsetof(ExtraReflectorRefs, refs) == 0x10, "ExtraReflectorRefs layout");
