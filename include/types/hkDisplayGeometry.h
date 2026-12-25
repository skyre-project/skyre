// hkDisplayGeometry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkGeometry;
struct hkDisplayGeometry;

struct hkDisplayGeometry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDisplayGeometry* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDisplayGeometry* self);
    /* 002 */ void (*calcContentStatistics)(hkDisplayGeometry* self, void* collector, void* class_);
};
static_assert(sizeof(hkDisplayGeometry_vtbl) == 0x18, "hkDisplayGeometry vtable");

struct hkDisplayGeometry {
    union {
    void* __vftable;                          // 00
    const hkDisplayGeometry_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
    hkGeometry* geometry;                     // 10
    unsigned char _pad_18[0x8];
    clib::hkTransformf transform;             // 20
    int32_t type;                             // 60
    unsigned char _pad_64[0xC];
};

static_assert(sizeof(hkDisplayGeometry) == 0x70, "hkDisplayGeometry layout");
static_assert(offsetof(hkDisplayGeometry, __vftable) == 0x00, "hkDisplayGeometry layout");
static_assert(offsetof(hkDisplayGeometry, memSizeAndFlags) == 0x08, "hkDisplayGeometry layout");
static_assert(offsetof(hkDisplayGeometry, referenceCount) == 0x0A, "hkDisplayGeometry layout");
static_assert(offsetof(hkDisplayGeometry, geometry) == 0x10, "hkDisplayGeometry layout");
static_assert(offsetof(hkDisplayGeometry, transform) == 0x20, "hkDisplayGeometry layout");
static_assert(offsetof(hkDisplayGeometry, type) == 0x60, "hkDisplayGeometry layout");
