// BGSParticleArrayAttach::EmitterPolicy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSParticleArrayAttach/BGSParticleArrayAttach__EmitterPolicy.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSParticleArrayAttach__EmitterPolicy;

struct BGSParticleArrayAttach__EmitterPolicy_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Process;  // src: LE_MAP
    /* 002 */ void* Reset;  // src: LE_MAP
};
static_assert(sizeof(BGSParticleArrayAttach__EmitterPolicy_vtbl) == 0x18, "BGSParticleArrayAttach__EmitterPolicy vtable");

struct BGSParticleArrayAttach__EmitterPolicy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSParticleArrayAttach__EmitterPolicy(); // slot 000
    virtual void Process();                             // slot 001  signature unknown
    virtual void Reset();                               // slot 002  signature unknown

    // flat union member was: const BGSParticleArrayAttach__EmitterPolicy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSParticleArrayAttach__EmitterPolicy* Destruct_1401f7f90(char deleteFlags /* src: GUESS (medium) */); // sub_1401f7f90
};

static_assert(sizeof(BGSParticleArrayAttach__EmitterPolicy) == 0x8, "BGSParticleArrayAttach__EmitterPolicy layout");
