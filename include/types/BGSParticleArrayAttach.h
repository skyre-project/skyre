// BGSParticleArrayAttach -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSParticleArrayAttach/BGSParticleArrayAttach.cpp;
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

struct BGSParticleArrayAttach;

struct Struct_1401f6840;  // classhdr: method type
struct Struct_1401f6930;  // classhdr: method type
struct BGSParticleArrayAttach_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Attach;  // src: LE_MAP
    /* 002 */ void* Detach;  // src: LE_MAP
    /* 003 */ void* Init;  // src: LE_MAP
};
static_assert(sizeof(BGSParticleArrayAttach_vtbl) == 0x20, "BGSParticleArrayAttach vtable");

struct BGSParticleArrayAttach : public BSAttachTechniques__BSAttachTechnique {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSParticleArrayAttach();           // slot 000
    virtual void Attach() override;                     // slot 001  retail: sub_1401f6840
    virtual void Detach() override;                     // slot 002  retail: sub_1401f6930
    virtual void Init() override;                       // slot 003  retail: sub_1401f6980

    // flat union member was: const BGSParticleArrayAttach_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Attach(Struct_1401f6840* ctx /* src: GUESS (low) */);          // sub_1401f6840
    __declspec(noinline) char Detach(Struct_1401f6930* ctx /* src: GUESS (low) context whose +0x10 holds the visited object */); // sub_1401f6930
    SKD_METHOD long long ParseDelimitedNameList();      // sub_1401f6980
    SKD_METHOD long long DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1401f7de0
    static SKD_METHOD char Instantiate();               // sub_1401f6b50
    SKD_METHOD bool IsExcluded();                       // sub_1401f6af0
};

static_assert(sizeof(BGSParticleArrayAttach) == 0x8, "BGSParticleArrayAttach layout");
