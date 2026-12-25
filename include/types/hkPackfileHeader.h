// hkPackfileHeader -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260fa0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkPackfileHeader {
    int32_t magic[2];                         // 00
    int32_t userTag;                          // 08
    int32_t fileVersion;                      // 0C
    uint8_t layoutRules[4];                   // 10
    int32_t numSections;                      // 14
    int32_t contentsSectionIndex;             // 18
    int32_t contentsSectionOffset;            // 1C
    int32_t contentsClassNameSectionIndex;    // 20
    int32_t contentsClassNameSectionOffset;   // 24
    char contentsVersion[16];                 // 28
    int32_t flags;                            // 38
    int32_t pad[1];                           // 3C
};

static_assert(sizeof(hkPackfileHeader) == 0x40, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, magic) == 0x00, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, userTag) == 0x08, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, fileVersion) == 0x0C, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, layoutRules) == 0x10, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, numSections) == 0x14, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, contentsSectionIndex) == 0x18, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, contentsSectionOffset) == 0x1C, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, contentsClassNameSectionIndex) == 0x20, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, contentsClassNameSectionOffset) == 0x24, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, contentsVersion) == 0x28, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, flags) == 0x38, "hkPackfileHeader layout");
static_assert(offsetof(hkPackfileHeader, pad) == 0x3C, "hkPackfileHeader layout");
