// hkpBodyOperation::UpdateInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpBodyOperation__UpdateInfo {
    bool bodyIsDeleted;                       // 00
    bool bodyIsInWorld;                       // 01
};

static_assert(sizeof(hkpBodyOperation__UpdateInfo) == 0x2, "hkpBodyOperation__UpdateInfo layout");
static_assert(offsetof(hkpBodyOperation__UpdateInfo, bodyIsDeleted) == 0x00, "hkpBodyOperation__UpdateInfo layout");
static_assert(offsetof(hkpBodyOperation__UpdateInfo, bodyIsInWorld) == 0x01, "hkpBodyOperation__UpdateInfo layout");
