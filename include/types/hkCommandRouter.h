// hkCommandRouter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkCommandRouter;

struct hkCommandRouter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkCommandRouter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkCommandRouter* self);
    /* 002 */ void (*calcContentStatistics)(hkCommandRouter* self, void* collector, void* class_);
};
static_assert(sizeof(hkCommandRouter_vtbl) == 0x18, "hkCommandRouter vtable");

struct hkCommandRouter {
    union {
    void* __vftable;                          // 00
    const hkCommandRouter_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
    clib::hkMapOf commandMap;                 // 10
    bool haveClientVersion;                   // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkCommandRouter) == 0x28, "hkCommandRouter layout");
static_assert(offsetof(hkCommandRouter, __vftable) == 0x00, "hkCommandRouter layout");
static_assert(offsetof(hkCommandRouter, memSizeAndFlags) == 0x08, "hkCommandRouter layout");
static_assert(offsetof(hkCommandRouter, referenceCount) == 0x0A, "hkCommandRouter layout");
static_assert(offsetof(hkCommandRouter, commandMap) == 0x10, "hkCommandRouter layout");
static_assert(offsetof(hkCommandRouter, haveClientVersion) == 0x20, "hkCommandRouter layout");
