// hkbRealVariableSequencedData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325fce0), bases from its RTTI.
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

struct hkbRealVariableSequencedDataSample;
struct hkbRealVariableSequencedData;

struct hkbRealVariableSequencedData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbRealVariableSequencedData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbRealVariableSequencedData* self);
    /* 002 */ void (*calcContentStatistics)(hkbRealVariableSequencedData* self, void* collector, void* class_);
    /* 003 */ void* update;  // src: LE_MAP
};
static_assert(sizeof(hkbRealVariableSequencedData_vtbl) == 0x20, "hkbRealVariableSequencedData vtable");

struct hkbRealVariableSequencedData : public hkbSequencedData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbRealVariableSequencedData();     // slot 000
    virtual void update() override;                     // slot 003  retail: sub_140b1b060

    // flat union member was: const hkbRealVariableSequencedData_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkbRealVariableSequencedDataSample> samples; // 10
    int32_t variableIndex;                    // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(hkbRealVariableSequencedData) == 0x28, "hkbRealVariableSequencedData layout");
static_assert(offsetof(hkbRealVariableSequencedData, memSizeAndFlags) == 0x08, "hkbRealVariableSequencedData layout");
static_assert(offsetof(hkbRealVariableSequencedData, referenceCount) == 0x0A, "hkbRealVariableSequencedData layout");
static_assert(offsetof(hkbRealVariableSequencedData, samples) == 0x10, "hkbRealVariableSequencedData layout");
static_assert(offsetof(hkbRealVariableSequencedData, variableIndex) == 0x20, "hkbRealVariableSequencedData layout");
