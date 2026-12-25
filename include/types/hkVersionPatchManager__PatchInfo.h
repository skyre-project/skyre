// hkVersionPatchManager::PatchInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkVersionPatchManager__PatchInfo__Component;

struct hkVersionPatchManager__PatchInfo {
    char* oldName;                            // 00
    char* newName;                            // 08
    int32_t oldVersion;                       // 10
    int32_t newVersion;                       // 14
    hkVersionPatchManager__PatchInfo__Component* component; // 18
    int32_t numComponent;                     // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(hkVersionPatchManager__PatchInfo) == 0x28, "hkVersionPatchManager__PatchInfo layout");
static_assert(offsetof(hkVersionPatchManager__PatchInfo, oldName) == 0x00, "hkVersionPatchManager__PatchInfo layout");
static_assert(offsetof(hkVersionPatchManager__PatchInfo, newName) == 0x08, "hkVersionPatchManager__PatchInfo layout");
static_assert(offsetof(hkVersionPatchManager__PatchInfo, oldVersion) == 0x10, "hkVersionPatchManager__PatchInfo layout");
static_assert(offsetof(hkVersionPatchManager__PatchInfo, newVersion) == 0x14, "hkVersionPatchManager__PatchInfo layout");
static_assert(offsetof(hkVersionPatchManager__PatchInfo, component) == 0x18, "hkVersionPatchManager__PatchInfo layout");
static_assert(offsetof(hkVersionPatchManager__PatchInfo, numComponent) == 0x20, "hkVersionPatchManager__PatchInfo layout");
