// BGSParticleArrayAttach::CollectEmitterPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSParticleArrayAttach/BGSParticleArrayAttach__CollectEmitterPolicy.cpp;
// keep it in step with the class file.
// REAL BASES: BGSParticleArrayAttach__EmitterPolicy at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSParticleArrayAttach__EmitterPolicy=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSParticleArrayAttach__EmitterPolicy.h"

struct BGSParticleArrayAttach__CollectEmitterPolicy;

struct BGSParticleArrayAttach__CollectEmitterPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
    /* 002 */ void* Reset;  // src: LE_MAP
};
static_assert(sizeof(BGSParticleArrayAttach__CollectEmitterPolicy_vtbl) == 0x18, "BGSParticleArrayAttach__CollectEmitterPolicy vtable");

struct BGSParticleArrayAttach__CollectEmitterPolicy : public BGSParticleArrayAttach__EmitterPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSParticleArrayAttach__CollectEmitterPolicy(); // slot 000
    virtual void Process() override;                    // slot 001  retail: sub_1401f85d0
    virtual void Reset() override;                      // slot 002  retail: sub_1401f8b50

    // flat union member was: const BGSParticleArrayAttach__CollectEmitterPolicy_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> emittersA;           // 08  BSTArray<void>  // src: FO4_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSParticleArrayAttach__CollectEmitterPolicy* Destruct_1401f7e90(unsigned int flag /* src: GUESS (medium) */); // sub_1401f7e90
    SKD_METHOD void ClearSlots();                       // sub_1401f8b50
    SKD_METHOD void Destruct_1401f7a00();               // sub_1401f7a00
    SKD_METHOD void Process_1401f85d0(unsigned long long val);         // sub_1401f85d0
};

static_assert(sizeof(BGSParticleArrayAttach__CollectEmitterPolicy) == 0x20, "BGSParticleArrayAttach__CollectEmitterPolicy layout");
static_assert(offsetof(BGSParticleArrayAttach__CollectEmitterPolicy, emittersA) == 0x08, "BGSParticleArrayAttach__CollectEmitterPolicy layout");
