// hkClass -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b1b0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkClassEnum;
struct hkClassMember;
struct hkCustomAttributes;

struct hkClass {
    char* name;                               // 00  // src: HAVOK_SDK (type)
    hkClass* parent;                          // 08
    int32_t objectSize;                       // 10
    int32_t numImplementedInterfaces;         // 14
    clib::hkSimpleArrayOf<hkClassEnum> declaredEnums; // 18
    clib::hkSimpleArrayOf<hkClassMember> declaredMembers; // 28
    void* defaults;                           // 38
    hkCustomAttributes* attributes;           // 40
    uint32_t flags;                           // 48
    int32_t describedVersion;                 // 4C
};

static_assert(sizeof(hkClass) == 0x50, "hkClass layout");
static_assert(offsetof(hkClass, name) == 0x00, "hkClass layout");
static_assert(offsetof(hkClass, parent) == 0x08, "hkClass layout");
static_assert(offsetof(hkClass, objectSize) == 0x10, "hkClass layout");
static_assert(offsetof(hkClass, numImplementedInterfaces) == 0x14, "hkClass layout");
static_assert(offsetof(hkClass, declaredEnums) == 0x18, "hkClass layout");
static_assert(offsetof(hkClass, declaredMembers) == 0x28, "hkClass layout");
static_assert(offsetof(hkClass, defaults) == 0x38, "hkClass layout");
static_assert(offsetof(hkClass, attributes) == 0x40, "hkClass layout");
static_assert(offsetof(hkClass, flags) == 0x48, "hkClass layout");
static_assert(offsetof(hkClass, describedVersion) == 0x4C, "hkClass layout");
