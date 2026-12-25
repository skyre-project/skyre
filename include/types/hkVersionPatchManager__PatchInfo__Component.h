// hkVersionPatchManager::PatchInfo::Component -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkVersionPatchManager__PatchInfo__Component {
    int32_t type;                             // 00
    unsigned char _pad_4[0x4];
    void* patch;                              // 08
};

static_assert(sizeof(hkVersionPatchManager__PatchInfo__Component) == 0x10, "hkVersionPatchManager__PatchInfo__Component layout");
static_assert(offsetof(hkVersionPatchManager__PatchInfo__Component, type) == 0x00, "hkVersionPatchManager__PatchInfo__Component layout");
static_assert(offsetof(hkVersionPatchManager__PatchInfo__Component, patch) == 0x08, "hkVersionPatchManager__PatchInfo__Component layout");
