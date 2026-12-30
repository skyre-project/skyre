// Struct_140bf0bb0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkaRagdollInstance;

struct Struct_140bf0bb0 {
    void* gainSettings;                       // 00  // src: GUESS (confidence: low) (array of twelve float records filled with default gains)
    int32_t gainSettingCount;                 // 08  // src: GUESS (confidence: low) (size of the default gain record array)
    uint32_t gainSettingCapacity;             // 0C  // src: GUESS (confidence: low) (capacity and flags of the gain record array)
    int64_t unk10;                            // 10
    int32_t unk18;                            // 18
    int32_t unk1C;                            // 1C
    int32_t unk20;                            // 20
    unsigned char _pad_24[0x4];
    int64_t unk28;                            // 28
    int64_t unk30;                            // 30
    int64_t unk38;                            // 38
    int64_t unk40;                            // 40
    void* bodyStates;                         // 48  // src: GUESS (confidence: low) (one record per ragdoll body, initialised from body data)
    int32_t bodyStateCount;                   // 50  // src: GUESS (confidence: medium) (set to the number of ragdoll bodies)
    int32_t bodyStateCapacity;                // 54  // src: GUESS (confidence: medium) (capacity and flags of the per body record array)
    hkaRagdollInstance* unk58;                // 58
    void* parentIndices;                      // 60  // src: GUESS (confidence: medium) (filled with the parent index of each body from the skeleton)
    int32_t parentIndexCount;                 // 68  // src: GUESS (confidence: medium) (size of the parent index array, set to body count)
    uint32_t parentIndexCapacity;             // 6C  // src: GUESS (confidence: medium) (capacity and flags of the parent index array)
};

static_assert(sizeof(Struct_140bf0bb0) == 0x70, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, gainSettings) == 0x00, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, gainSettingCount) == 0x08, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, gainSettingCapacity) == 0x0C, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk10) == 0x10, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk18) == 0x18, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk1C) == 0x1C, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk20) == 0x20, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk28) == 0x28, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk30) == 0x30, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk38) == 0x38, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk40) == 0x40, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, bodyStates) == 0x48, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, bodyStateCount) == 0x50, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, bodyStateCapacity) == 0x54, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk58) == 0x58, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, parentIndices) == 0x60, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, parentIndexCount) == 0x68, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, parentIndexCapacity) == 0x6C, "Struct_140bf0bb0 layout");
