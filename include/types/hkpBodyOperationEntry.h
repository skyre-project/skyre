// hkpBodyOperationEntry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpBodyOperation;
struct hkpEntity;

struct hkpBodyOperationEntry {
    hkpEntity* entity;                        // 00
    hkpBodyOperation* operation;              // 08
    int32_t priority;                         // 10
    int32_t hint;                             // 14
};

static_assert(sizeof(hkpBodyOperationEntry) == 0x18, "hkpBodyOperationEntry layout");
static_assert(offsetof(hkpBodyOperationEntry, entity) == 0x00, "hkpBodyOperationEntry layout");
static_assert(offsetof(hkpBodyOperationEntry, operation) == 0x08, "hkpBodyOperationEntry layout");
static_assert(offsetof(hkpBodyOperationEntry, priority) == 0x10, "hkpBodyOperationEntry layout");
static_assert(offsetof(hkpBodyOperationEntry, hint) == 0x14, "hkpBodyOperationEntry layout");
