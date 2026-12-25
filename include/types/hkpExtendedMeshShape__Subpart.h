// hkpExtendedMeshShape::Subpart -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432716a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpMeshMaterial;

struct hkpExtendedMeshShape__Subpart {
    int8_t type;                              // 00
    int8_t materialIndexStridingType;         // 01
    int16_t materialStriding;                 // 02
    unsigned char _pad_4[0x4];
    void* materialIndexBase;                  // 08
    uint16_t materialIndexStriding;           // 10
    uint16_t numMaterials;                    // 12
    unsigned char _pad_14[0x4];
    hkpMeshMaterial* materialBase;            // 18  // src: HAVOK_SDK (type)
    uint64_t userData;                        // 20
};

static_assert(sizeof(hkpExtendedMeshShape__Subpart) == 0x28, "hkpExtendedMeshShape__Subpart layout");
static_assert(offsetof(hkpExtendedMeshShape__Subpart, type) == 0x00, "hkpExtendedMeshShape__Subpart layout");
static_assert(offsetof(hkpExtendedMeshShape__Subpart, materialIndexStridingType) == 0x01, "hkpExtendedMeshShape__Subpart layout");
static_assert(offsetof(hkpExtendedMeshShape__Subpart, materialStriding) == 0x02, "hkpExtendedMeshShape__Subpart layout");
static_assert(offsetof(hkpExtendedMeshShape__Subpart, materialIndexBase) == 0x08, "hkpExtendedMeshShape__Subpart layout");
static_assert(offsetof(hkpExtendedMeshShape__Subpart, materialIndexStriding) == 0x10, "hkpExtendedMeshShape__Subpart layout");
static_assert(offsetof(hkpExtendedMeshShape__Subpart, numMaterials) == 0x12, "hkpExtendedMeshShape__Subpart layout");
static_assert(offsetof(hkpExtendedMeshShape__Subpart, materialBase) == 0x18, "hkpExtendedMeshShape__Subpart layout");
static_assert(offsetof(hkpExtendedMeshShape__Subpart, userData) == 0x20, "hkpExtendedMeshShape__Subpart layout");
