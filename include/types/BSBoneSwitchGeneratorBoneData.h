// BSBoneSwitchGeneratorBoneData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBoneSwitchGeneratorBoneData.cpp;
// keep it in step with the class file.
// REAL BASES: hkbBindable at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbBindable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbBindable.h"

struct hkbBoneWeightArray;
struct hkbClipGenerator;
struct hkbVariableBindingSet;
struct BSBoneSwitchGeneratorBoneData;

struct hkbBindableCollector;  // classhdr: method type
struct BSBoneSwitchGeneratorBoneData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBoneSwitchGeneratorBoneData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSBoneSwitchGeneratorBoneData* self);
    /* 002 */ void (*calcContentStatistics)(BSBoneSwitchGeneratorBoneData* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
};
static_assert(sizeof(BSBoneSwitchGeneratorBoneData_vtbl) == 0x20, "BSBoneSwitchGeneratorBoneData vtable");

struct BSBoneSwitchGeneratorBoneData : public hkbBindable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBoneSwitchGeneratorBoneData();    // slot 000
    virtual void collectBindables() override;           // slot 003  retail: sub_140bb3810

    // flat union member was: const BSBoneSwitchGeneratorBoneData_vtbl* vtbl; // classhdr: vtable access

    hkbClipGenerator* generator;              // 30  (run time: hkbClipGenerator)  // src: EXE +0x30 (old: unk30)
    hkbBoneWeightArray* boneWeight;           // 38  // src: EXE +0x38 (old: unk38)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long collectBindables(hkbBindableCollector* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_140bb3810
    SKD_METHOD BSBoneSwitchGeneratorBoneData* Construct(BSBoneSwitchGeneratorBoneData* src__p /* src: GUESS (medium) */);     // sub_140bb3880
    SKD_METHOD BSBoneSwitchGeneratorBoneData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140bb3990
};

static_assert(sizeof(BSBoneSwitchGeneratorBoneData) == 0x40, "BSBoneSwitchGeneratorBoneData layout");
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, memSizeAndFlags) == 0x08, "BSBoneSwitchGeneratorBoneData layout");
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, referenceCount) == 0x0A, "BSBoneSwitchGeneratorBoneData layout");
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, variableBindingSet) == 0x10, "BSBoneSwitchGeneratorBoneData layout");
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, cachedBindables) == 0x18, "BSBoneSwitchGeneratorBoneData layout");
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, areBindablesCached) == 0x28, "BSBoneSwitchGeneratorBoneData layout");
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, generator) == 0x30, "BSBoneSwitchGeneratorBoneData layout");
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, boneWeight) == 0x38, "BSBoneSwitchGeneratorBoneData layout");
