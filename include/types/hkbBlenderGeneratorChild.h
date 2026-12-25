// hkbBlenderGeneratorChild -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325cd10), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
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
struct hkbGenerator;
struct hkbVariableBindingSet;
struct hkbBlenderGeneratorChild;

struct hkbBlenderGeneratorChild_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBlenderGeneratorChild* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBlenderGeneratorChild* self);
    /* 002 */ void (*calcContentStatistics)(hkbBlenderGeneratorChild* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
};
static_assert(sizeof(hkbBlenderGeneratorChild_vtbl) == 0x20, "hkbBlenderGeneratorChild vtable");

struct hkbBlenderGeneratorChild : public hkbBindable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBlenderGeneratorChild();         // slot 000
    virtual void collectBindables() override;           // slot 003  retail: sub_140b01350

    // flat union member was: const hkbBlenderGeneratorChild_vtbl* vtbl;    // classhdr: vtable access

    hkbGenerator* generator;                  // 30
    hkbBoneWeightArray* boneWeights;          // 38
    float weight;                             // 40
    float worldFromModelWeight;               // 44
    unsigned char _pad_48[0x8];
};

static_assert(sizeof(hkbBlenderGeneratorChild) == 0x50, "hkbBlenderGeneratorChild layout");
static_assert(offsetof(hkbBlenderGeneratorChild, memSizeAndFlags) == 0x08, "hkbBlenderGeneratorChild layout");
static_assert(offsetof(hkbBlenderGeneratorChild, referenceCount) == 0x0A, "hkbBlenderGeneratorChild layout");
static_assert(offsetof(hkbBlenderGeneratorChild, variableBindingSet) == 0x10, "hkbBlenderGeneratorChild layout");
static_assert(offsetof(hkbBlenderGeneratorChild, cachedBindables) == 0x18, "hkbBlenderGeneratorChild layout");
static_assert(offsetof(hkbBlenderGeneratorChild, areBindablesCached) == 0x28, "hkbBlenderGeneratorChild layout");
static_assert(offsetof(hkbBlenderGeneratorChild, generator) == 0x30, "hkbBlenderGeneratorChild layout");
static_assert(offsetof(hkbBlenderGeneratorChild, boneWeights) == 0x38, "hkbBlenderGeneratorChild layout");
static_assert(offsetof(hkbBlenderGeneratorChild, weight) == 0x40, "hkbBlenderGeneratorChild layout");
static_assert(offsetof(hkbBlenderGeneratorChild, worldFromModelWeight) == 0x44, "hkbBlenderGeneratorChild layout");
