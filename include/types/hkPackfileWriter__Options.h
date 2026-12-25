// hkPackfileWriter::Options -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkStructureLayout.h"


struct hkPackfileWriter__Options {
    uint32_t userTag;                         // 00
    hkStructureLayout layout;                 // 04
    bool writeMetaInfo;                       // 08
    bool writeSerializedFalse;                // 09
    unsigned char _pad_A[0x6];
    char* contentsVersion;                    // 10
};

static_assert(sizeof(hkPackfileWriter__Options) == 0x18, "hkPackfileWriter__Options layout");
static_assert(offsetof(hkPackfileWriter__Options, userTag) == 0x00, "hkPackfileWriter__Options layout");
static_assert(offsetof(hkPackfileWriter__Options, layout) == 0x04, "hkPackfileWriter__Options layout");
static_assert(offsetof(hkPackfileWriter__Options, writeMetaInfo) == 0x08, "hkPackfileWriter__Options layout");
static_assert(offsetof(hkPackfileWriter__Options, writeSerializedFalse) == 0x09, "hkPackfileWriter__Options layout");
static_assert(offsetof(hkPackfileWriter__Options, contentsVersion) == 0x10, "hkPackfileWriter__Options layout");
