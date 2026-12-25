// hkpMeshShape::Subpart -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432714d0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpMeshMaterial;

struct hkpMeshShape__Subpart {
    float* vertexBase;                        // 00  // src: HAVOK_SDK (type)
    int32_t vertexStriding;                   // 08
    int32_t numVertices;                      // 0C
    void* indexBase;                          // 10
    int8_t stridingType;                      // 18
    int8_t materialIndexStridingType;         // 19
    unsigned char _pad_1A[0x2];
    int32_t indexStriding;                    // 1C
    int32_t flipAlternateTriangles;           // 20
    int32_t numTriangles;                     // 24
    void* materialIndexBase;                  // 28
    int32_t materialIndexStriding;            // 30
    unsigned char _pad_34[0x4];
    hkpMeshMaterial* materialBase;            // 38  // src: HAVOK_SDK (type)
    int32_t materialStriding;                 // 40
    int32_t numMaterials;                     // 44
    int32_t triangleOffset;                   // 48
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(hkpMeshShape__Subpart) == 0x50, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, vertexBase) == 0x00, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, vertexStriding) == 0x08, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, numVertices) == 0x0C, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, indexBase) == 0x10, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, stridingType) == 0x18, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, materialIndexStridingType) == 0x19, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, indexStriding) == 0x1C, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, flipAlternateTriangles) == 0x20, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, numTriangles) == 0x24, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, materialIndexBase) == 0x28, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, materialIndexStriding) == 0x30, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, materialBase) == 0x38, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, materialStriding) == 0x40, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, numMaterials) == 0x44, "hkpMeshShape__Subpart layout");
static_assert(offsetof(hkpMeshShape__Subpart, triangleOffset) == 0x48, "hkpMeshShape__Subpart layout");
