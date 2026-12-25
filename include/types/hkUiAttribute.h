// hkUiAttribute -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325adf0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkUiAttribute {
    bool visible;                             // 00
    int8_t hideInModeler;                     // 01
    unsigned char _pad_2[0x6];
    char* label;                              // 08  // src: HAVOK_SDK (type)
    char* group;                              // 10  // src: HAVOK_SDK (type)
    char* hideBaseClassMembers;               // 18  // src: HAVOK_SDK (type)
    bool endGroup;                            // 20
    bool endGroup2;                           // 21
    bool advanced;                            // 22
    unsigned char _pad_23[0x5];
};

static_assert(sizeof(hkUiAttribute) == 0x28, "hkUiAttribute layout");
static_assert(offsetof(hkUiAttribute, visible) == 0x00, "hkUiAttribute layout");
static_assert(offsetof(hkUiAttribute, hideInModeler) == 0x01, "hkUiAttribute layout");
static_assert(offsetof(hkUiAttribute, label) == 0x08, "hkUiAttribute layout");
static_assert(offsetof(hkUiAttribute, group) == 0x10, "hkUiAttribute layout");
static_assert(offsetof(hkUiAttribute, hideBaseClassMembers) == 0x18, "hkUiAttribute layout");
static_assert(offsetof(hkUiAttribute, endGroup) == 0x20, "hkUiAttribute layout");
static_assert(offsetof(hkUiAttribute, endGroup2) == 0x21, "hkUiAttribute layout");
static_assert(offsetof(hkUiAttribute, advanced) == 0x22, "hkUiAttribute layout");
