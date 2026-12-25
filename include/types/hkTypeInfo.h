// hkTypeInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkTypeInfo {
    char* typeName;                           // 00
    char* scopedName;                         // 08
    void* finishLoadedObjectFunction;         // 10
    void* cleanupLoadedObjectFunction;        // 18
    void* vtable;                             // 20
    uint64_t size;                            // 28
};

static_assert(sizeof(hkTypeInfo) == 0x30, "hkTypeInfo layout");
static_assert(offsetof(hkTypeInfo, typeName) == 0x00, "hkTypeInfo layout");
static_assert(offsetof(hkTypeInfo, scopedName) == 0x08, "hkTypeInfo layout");
static_assert(offsetof(hkTypeInfo, finishLoadedObjectFunction) == 0x10, "hkTypeInfo layout");
static_assert(offsetof(hkTypeInfo, cleanupLoadedObjectFunction) == 0x18, "hkTypeInfo layout");
static_assert(offsetof(hkTypeInfo, vtable) == 0x20, "hkTypeInfo layout");
static_assert(offsetof(hkTypeInfo, size) == 0x28, "hkTypeInfo layout");
