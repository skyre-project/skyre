// hkpExtendedMeshShape::TrianglesSubpart -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432716f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpExtendedMeshShape__Subpart=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpExtendedMeshShape__Subpart.h"


struct hkpExtendedMeshShape__TrianglesSubpart : public hkpExtendedMeshShape__Subpart {
    int32_t numTriangleShapes;                // 28
    unsigned char _pad_2C[0x4];
    float* vertexBase;                        // 30  // src: HAVOK_SDK (type)
    int32_t numVertices;                      // 38
    unsigned char _pad_3C[0x4];
    void* indexBase;                          // 40
    uint16_t vertexStriding;                  // 48
    unsigned char _pad_4A[0x2];
    int32_t triangleOffset;                   // 4C
    uint16_t indexStriding;                   // 50
    int8_t stridingType;                      // 52
    int8_t flipAlternateTriangles;            // 53
    unsigned char _pad_54[0xC];
    clib::hkVector4f extrusion;               // 60
    clib::hkQsTransformf transform;           // 70
};

static_assert(sizeof(hkpExtendedMeshShape__TrianglesSubpart) == 0xA0, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, numTriangleShapes) == 0x28, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, vertexBase) == 0x30, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, numVertices) == 0x38, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, indexBase) == 0x40, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, vertexStriding) == 0x48, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, triangleOffset) == 0x4C, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, indexStriding) == 0x50, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, stridingType) == 0x52, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, flipAlternateTriangles) == 0x53, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, extrusion) == 0x60, "hkpExtendedMeshShape__TrianglesSubpart layout");
static_assert(offsetof(hkpExtendedMeshShape__TrianglesSubpart, transform) == 0x70, "hkpExtendedMeshShape__TrianglesSubpart layout");
