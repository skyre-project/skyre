// hkPackfileSectionHeader -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260ff0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkPackfileSectionHeader {
    char sectionTag[19];                      // 00
    char nullByte;                            // 13
    int32_t absoluteDataStart;                // 14
    int32_t localFixupsOffset;                // 18
    int32_t globalFixupsOffset;               // 1C
    int32_t virtualFixupsOffset;              // 20
    int32_t exportsOffset;                    // 24
    int32_t importsOffset;                    // 28
    int32_t endOffset;                        // 2C
};

static_assert(sizeof(hkPackfileSectionHeader) == 0x30, "hkPackfileSectionHeader layout");
static_assert(offsetof(hkPackfileSectionHeader, sectionTag) == 0x00, "hkPackfileSectionHeader layout");
static_assert(offsetof(hkPackfileSectionHeader, nullByte) == 0x13, "hkPackfileSectionHeader layout");
static_assert(offsetof(hkPackfileSectionHeader, absoluteDataStart) == 0x14, "hkPackfileSectionHeader layout");
static_assert(offsetof(hkPackfileSectionHeader, localFixupsOffset) == 0x18, "hkPackfileSectionHeader layout");
static_assert(offsetof(hkPackfileSectionHeader, globalFixupsOffset) == 0x1C, "hkPackfileSectionHeader layout");
static_assert(offsetof(hkPackfileSectionHeader, virtualFixupsOffset) == 0x20, "hkPackfileSectionHeader layout");
static_assert(offsetof(hkPackfileSectionHeader, exportsOffset) == 0x24, "hkPackfileSectionHeader layout");
static_assert(offsetof(hkPackfileSectionHeader, importsOffset) == 0x28, "hkPackfileSectionHeader layout");
static_assert(offsetof(hkPackfileSectionHeader, endOffset) == 0x2C, "hkPackfileSectionHeader layout");
