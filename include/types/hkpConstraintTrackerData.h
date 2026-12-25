// hkpConstraintTrackerData -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpConstraintTrackerData;

struct hkpConstraintTrackerData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintTrackerData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConstraintTrackerData* self);
    /* 002 */ void (*calcContentStatistics)(hkpConstraintTrackerData* self, void* collector, void* class_);
};
static_assert(sizeof(hkpConstraintTrackerData_vtbl) == 0x18, "hkpConstraintTrackerData vtable");

struct hkpConstraintTrackerData {
    union {
    void* __vftable;                          // 00
    const hkpConstraintTrackerData_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpConstraintTrackerData) == 0x10, "hkpConstraintTrackerData layout");
static_assert(offsetof(hkpConstraintTrackerData, __vftable) == 0x00, "hkpConstraintTrackerData layout");
static_assert(offsetof(hkpConstraintTrackerData, memSizeAndFlags) == 0x08, "hkpConstraintTrackerData layout");
static_assert(offsetof(hkpConstraintTrackerData, referenceCount) == 0x0A, "hkpConstraintTrackerData layout");
