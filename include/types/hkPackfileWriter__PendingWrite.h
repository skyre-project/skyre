// hkPackfileWriter::PendingWrite -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkClass;

struct hkPackfileWriter__PendingWrite {
    void* pointer;                            // 00
    hkClass* klass;                           // 08
    void* origPointer;                        // 10
    hkClass* origClass;                       // 18
    int32_t sectionIndex;                     // 20
    int32_t dataSize;                         // 24
};

static_assert(sizeof(hkPackfileWriter__PendingWrite) == 0x28, "hkPackfileWriter__PendingWrite layout");
static_assert(offsetof(hkPackfileWriter__PendingWrite, pointer) == 0x00, "hkPackfileWriter__PendingWrite layout");
static_assert(offsetof(hkPackfileWriter__PendingWrite, klass) == 0x08, "hkPackfileWriter__PendingWrite layout");
static_assert(offsetof(hkPackfileWriter__PendingWrite, origPointer) == 0x10, "hkPackfileWriter__PendingWrite layout");
static_assert(offsetof(hkPackfileWriter__PendingWrite, origClass) == 0x18, "hkPackfileWriter__PendingWrite layout");
static_assert(offsetof(hkPackfileWriter__PendingWrite, sectionIndex) == 0x20, "hkPackfileWriter__PendingWrite layout");
static_assert(offsetof(hkPackfileWriter__PendingWrite, dataSize) == 0x24, "hkPackfileWriter__PendingWrite layout");
