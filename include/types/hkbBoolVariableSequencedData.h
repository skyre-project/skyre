// hkbBoolVariableSequencedData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325fdb0), bases from its RTTI.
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

struct hkbBoolVariableSequencedDataSample;
struct hkbBoolVariableSequencedData;

struct hkbBoolVariableSequencedData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBoolVariableSequencedData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBoolVariableSequencedData* self);
    /* 002 */ void (*calcContentStatistics)(hkbBoolVariableSequencedData* self, void* collector, void* class_);
    /* 003 */ void* update;  // src: LE_MAP
};
static_assert(sizeof(hkbBoolVariableSequencedData_vtbl) == 0x20, "hkbBoolVariableSequencedData vtable");

struct hkbBoolVariableSequencedData : public hkbSequencedData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBoolVariableSequencedData();     // slot 000
    virtual void update() override;                     // slot 003  retail: sub_140b1b2a0

    // flat union member was: const hkbBoolVariableSequencedData_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkbBoolVariableSequencedDataSample> samples; // 10
    int32_t variableIndex;                    // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(hkbBoolVariableSequencedData) == 0x28, "hkbBoolVariableSequencedData layout");
static_assert(offsetof(hkbBoolVariableSequencedData, memSizeAndFlags) == 0x08, "hkbBoolVariableSequencedData layout");
static_assert(offsetof(hkbBoolVariableSequencedData, referenceCount) == 0x0A, "hkbBoolVariableSequencedData layout");
static_assert(offsetof(hkbBoolVariableSequencedData, samples) == 0x10, "hkbBoolVariableSequencedData layout");
static_assert(offsetof(hkbBoolVariableSequencedData, variableIndex) == 0x20, "hkbBoolVariableSequencedData layout");
