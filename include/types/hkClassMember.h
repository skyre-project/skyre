// hkClassMember -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b2a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkClass;
struct hkClassEnum;
struct hkCustomAttributes;

struct hkClassMember {
    char* name;                               // 00  // src: HAVOK_SDK (type)
    hkClass* class_;                          // 08
    hkClassEnum* enum_;                       // 10
    uint8_t type;                             // 18
    uint8_t subtype;                          // 19
    int16_t cArraySize;                       // 1A
    uint16_t flags;                           // 1C
    uint16_t offset;                          // 1E
    hkCustomAttributes* attributes;           // 20
};

static_assert(sizeof(hkClassMember) == 0x28, "hkClassMember layout");
static_assert(offsetof(hkClassMember, name) == 0x00, "hkClassMember layout");
static_assert(offsetof(hkClassMember, class_) == 0x08, "hkClassMember layout");
static_assert(offsetof(hkClassMember, enum_) == 0x10, "hkClassMember layout");
static_assert(offsetof(hkClassMember, type) == 0x18, "hkClassMember layout");
static_assert(offsetof(hkClassMember, subtype) == 0x19, "hkClassMember layout");
static_assert(offsetof(hkClassMember, cArraySize) == 0x1A, "hkClassMember layout");
static_assert(offsetof(hkClassMember, flags) == 0x1C, "hkClassMember layout");
static_assert(offsetof(hkClassMember, offset) == 0x1E, "hkClassMember layout");
static_assert(offsetof(hkClassMember, attributes) == 0x20, "hkClassMember layout");
