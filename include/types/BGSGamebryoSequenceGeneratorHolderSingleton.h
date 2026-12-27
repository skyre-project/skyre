// BGSGamebryoSequenceGeneratorHolderSingleton -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSGamebryoSequenceGeneratorHolderSingleton.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<BGSGamebryoSequenceGeneratorHolderSingleton,BSTSingletonSDMOpStaticBuffer>) at 08, IGamebryoSequenceGeneratorHolderSingleton at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8, IGamebryoSequenceGeneratorHolderSingleton=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/IGamebryoSequenceGeneratorHolderSingleton.h"

struct BGSGamebryoSequenceGeneratorHolderSingleton;

struct hkbBehaviorGraph;  // classhdr: method type
struct BGSGamebryoSequenceGenerator;  // classhdr: method type
struct Opaque_14054c830_context;  // classhdr: method type
struct BGSGamebryoSequenceGeneratorHolderSingleton_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ActivateSequenceImpl;  // src: LE_MAP
    /* 002 */ void* DeactivateSequenceImpl;  // src: LE_MAP
    /* 003 */ void* UpdateSequenceImpl;  // src: LE_MAP
};
static_assert(sizeof(BGSGamebryoSequenceGeneratorHolderSingleton_vtbl) == 0x20, "BGSGamebryoSequenceGeneratorHolderSingleton vtable");

struct BGSGamebryoSequenceGeneratorHolderSingleton : public BSTSingletonSDM, public IGamebryoSequenceGeneratorHolderSingleton {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSGamebryoSequenceGeneratorHolderSingleton(); // slot 000
    virtual void ActivateSequenceImpl() override;       // slot 001  retail: sub_14054c830
    virtual void DeactivateSequenceImpl() override;     // slot 002  retail: sub_14054ca10
    virtual void UpdateSequenceImpl() override;         // slot 003  retail: sub_14054ca40

    // flat union member was: const BGSGamebryoSequenceGeneratorHolderSingleton_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int ActivateSequenceImpl(hkbBehaviorGraph* behaviorGraph /* src: GUESS (medium) */, BGSGamebryoSequenceGenerator* generator /* src: GUESS (medium) */, float timeOffset /* src: GUESS (low) */, Opaque_14054c830_context* context /* src: GUESS (low) */);         // sub_14054c830
    SKD_METHOD char DeactivateSequenceImpl(BGSGamebryoSequenceGenerator* arGamebryoSequenceGeneratorC /* name src: FO4_PDB */); // sub_14054ca10
    SKD_METHOD char UpdateSequenceImpl(BGSGamebryoSequenceGenerator* arGamebryoSequenceGeneratorC /* name src: FO4_PDB */, float* arfSequenceLength /* name src: FO4_PDB */);    // sub_14054ca40
    SKD_METHOD BGSGamebryoSequenceGeneratorHolderSingleton* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14054ce70
    SKD_METHOD void* InitSingletonInstance();           // sub_14054c7e0
};

static_assert(sizeof(BGSGamebryoSequenceGeneratorHolderSingleton) == 0x8, "BGSGamebryoSequenceGeneratorHolderSingleton layout");
