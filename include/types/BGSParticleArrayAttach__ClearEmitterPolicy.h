// BGSParticleArrayAttach::ClearEmitterPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSParticleArrayAttach/BGSParticleArrayAttach__ClearEmitterPolicy.cpp;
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

struct BGSParticleArrayAttach__ClearEmitterPolicy;

struct BGSParticleArrayAttach__ClearEmitterPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
    /* 002 */ void* Reset;  // src: LE_MAP
};
static_assert(sizeof(BGSParticleArrayAttach__ClearEmitterPolicy_vtbl) == 0x18, "BGSParticleArrayAttach__ClearEmitterPolicy vtable");

struct BGSParticleArrayAttach__ClearEmitterPolicy : public BGSParticleArrayAttach__EmitterPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSParticleArrayAttach__ClearEmitterPolicy(); // slot 000
    virtual void Process() override;                    // slot 001  retail: sub_1401f85c0

    // flat union member was: const BGSParticleArrayAttach__ClearEmitterPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSParticleArrayAttach__ClearEmitterPolicy* Destruct_1401f7e60(char deleteFlags /* src: GUESS (medium) */); // sub_1401f7e60
};

static_assert(sizeof(BGSParticleArrayAttach__ClearEmitterPolicy) == 0x8, "BGSParticleArrayAttach__ClearEmitterPolicy layout");
