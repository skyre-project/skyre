// hkDisplayGeometryBuilder -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkDisplayGeometryBuilder;

struct hkDisplayGeometryBuilder_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDisplayGeometryBuilder* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDisplayGeometryBuilder* self);
    /* 002 */ void (*calcContentStatistics)(hkDisplayGeometryBuilder* self, void* collector, void* class_);
};
static_assert(sizeof(hkDisplayGeometryBuilder_vtbl) == 0x18, "hkDisplayGeometryBuilder vtable");

struct hkDisplayGeometryBuilder {
    union {
    void* __vftable;                          // 00
    const hkDisplayGeometryBuilder_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkDisplayGeometryBuilder) == 0x10, "hkDisplayGeometryBuilder layout");
static_assert(offsetof(hkDisplayGeometryBuilder, __vftable) == 0x00, "hkDisplayGeometryBuilder layout");
static_assert(offsetof(hkDisplayGeometryBuilder, memSizeAndFlags) == 0x08, "hkDisplayGeometryBuilder layout");
static_assert(offsetof(hkDisplayGeometryBuilder, referenceCount) == 0x0A, "hkDisplayGeometryBuilder layout");
