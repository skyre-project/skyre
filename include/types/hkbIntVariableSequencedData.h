// hkbIntVariableSequencedData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325fe80), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbSequencedData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbSequencedData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbSequencedData.h"

struct hkbIntVariableSequencedDataSample;
struct hkbIntVariableSequencedData;

struct hkbIntVariableSequencedData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbIntVariableSequencedData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbIntVariableSequencedData* self);
    /* 002 */ void (*calcContentStatistics)(hkbIntVariableSequencedData* self, void* collector, void* class_);
    /* 003 */ void* update;  // src: LE_MAP
};
static_assert(sizeof(hkbIntVariableSequencedData_vtbl) == 0x20, "hkbIntVariableSequencedData vtable");

struct hkbIntVariableSequencedData : public hkbSequencedData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbIntVariableSequencedData();      // slot 000
    virtual void update() override;                     // slot 003  retail: sub_140b1b4e0

    // flat union member was: const hkbIntVariableSequencedData_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkbIntVariableSequencedDataSample> samples; // 10
    int32_t variableIndex;                    // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(hkbIntVariableSequencedData) == 0x28, "hkbIntVariableSequencedData layout");
static_assert(offsetof(hkbIntVariableSequencedData, memSizeAndFlags) == 0x08, "hkbIntVariableSequencedData layout");
static_assert(offsetof(hkbIntVariableSequencedData, referenceCount) == 0x0A, "hkbIntVariableSequencedData layout");
static_assert(offsetof(hkbIntVariableSequencedData, samples) == 0x10, "hkbIntVariableSequencedData layout");
static_assert(offsetof(hkbIntVariableSequencedData, variableIndex) == 0x20, "hkbIntVariableSequencedData layout");
