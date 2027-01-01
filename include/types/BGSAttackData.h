// BGSAttackData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAttackData.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BGSAttackData;

struct BGSAttackData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSAttackData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BGSAttackData* self);
};
static_assert(sizeof(BGSAttackData_vtbl) == 0x10, "BGSAttackData vtable");

struct BGSAttackData : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAttackData();                    // slot 000

    // flat union member was: const BGSAttackData_vtbl* vtbl;               // classhdr: vtable access

    clib::BSFixedString event;                // 10  BSFixedString
    clib::AttackData data;                    // 18  AttackData

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAttackData* Construct();              // sub_140449d80
    SKD_METHOD BGSAttackData* DeletingDtor(unsigned int flag /* src: GUESS (high) */);       // sub_14044afe0
    SKD_METHOD bool Compare(void* rhs__p);              // sub_140449ed0
    static __declspec(noinline) bool GetAttackClipData(void* name /* src: GUESS (low) */, long long* key /* src: GUESS (low) */, float* scale /* src: GUESS (low) */, void* extra__p, uint32_t* outVec /* src: GUESS (medium) */); // sub_140449f20
};

static_assert(sizeof(BGSAttackData) == 0x50, "BGSAttackData layout");
static_assert(offsetof(BGSAttackData, _refCount) == 0x08, "BGSAttackData layout");
static_assert(offsetof(BGSAttackData, unk0C) == 0x0C, "BGSAttackData layout");
static_assert(offsetof(BGSAttackData, event) == 0x10, "BGSAttackData layout");
static_assert(offsetof(BGSAttackData, data) == 0x18, "BGSAttackData layout");
