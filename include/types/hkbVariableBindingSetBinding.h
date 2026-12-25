// hkbVariableBindingSetBinding -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260910), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbVariableBindingSetBinding {
    clib::hkStringPtr memberPath;             // 00
    void* memberClass;                        // 08
    int32_t offsetInObjectPlusOne;            // 10
    int32_t offsetInArrayPlusOne;             // 14
    int32_t rootVariableIndex;                // 18
    int32_t variableIndex;                    // 1C
    int8_t bitIndex;                          // 20
    int8_t bindingType;                       // 21
    uint8_t memberType;                       // 22
    int8_t variableType;                      // 23
    int8_t flags;                             // 24
    unsigned char _pad_25[0x3];
};

static_assert(sizeof(hkbVariableBindingSetBinding) == 0x28, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, memberPath) == 0x00, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, memberClass) == 0x08, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, offsetInObjectPlusOne) == 0x10, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, offsetInArrayPlusOne) == 0x14, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, rootVariableIndex) == 0x18, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, variableIndex) == 0x1C, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, bitIndex) == 0x20, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, bindingType) == 0x21, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, memberType) == 0x22, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, variableType) == 0x23, "hkbVariableBindingSetBinding layout");
static_assert(offsetof(hkbVariableBindingSetBinding, flags) == 0x24, "hkbVariableBindingSetBinding layout");
