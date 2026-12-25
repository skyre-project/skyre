// hkpBodyOperation -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpBodyOperation;

struct hkpBodyOperation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBodyOperation* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBodyOperation* self);
    /* 002 */ void (*calcContentStatistics)(hkpBodyOperation* self, void* collector, void* class_);
};
static_assert(sizeof(hkpBodyOperation_vtbl) == 0x18, "hkpBodyOperation vtable");

struct hkpBodyOperation {
    union {
    void* __vftable;                          // 00
    const hkpBodyOperation_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpBodyOperation) == 0x10, "hkpBodyOperation layout");
static_assert(offsetof(hkpBodyOperation, __vftable) == 0x00, "hkpBodyOperation layout");
static_assert(offsetof(hkpBodyOperation, memSizeAndFlags) == 0x08, "hkpBodyOperation layout");
static_assert(offsetof(hkpBodyOperation, referenceCount) == 0x0A, "hkpBodyOperation layout");
