// GEdgeAA -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GEdgeAA {
    unsigned char Vertices[0x20];                      // 00
    unsigned char Edges[0x20];                         // 20
    unsigned char MeshTriangles[0x20];                 // 40
    unsigned char EdgeIdx[0x18];                       // 60
    unsigned char FanEdges[0x20];                      // 78
    unsigned char TmpStarVer[0x20];                    // 98
    unsigned char Triangles[0x20];                     // B8
    unsigned char VertexMap[0x18];                     // D8
    uint32_t StartDuplicates;                 // F0
    uint32_t DefaultStyle;                    // F4
};

static_assert(sizeof(GEdgeAA) == 0xF8, "GEdgeAA layout");
static_assert(offsetof(GEdgeAA, Vertices) == 0x00, "GEdgeAA layout");
static_assert(offsetof(GEdgeAA, Edges) == 0x20, "GEdgeAA layout");
static_assert(offsetof(GEdgeAA, MeshTriangles) == 0x40, "GEdgeAA layout");
static_assert(offsetof(GEdgeAA, EdgeIdx) == 0x60, "GEdgeAA layout");
static_assert(offsetof(GEdgeAA, FanEdges) == 0x78, "GEdgeAA layout");
static_assert(offsetof(GEdgeAA, TmpStarVer) == 0x98, "GEdgeAA layout");
static_assert(offsetof(GEdgeAA, Triangles) == 0xB8, "GEdgeAA layout");
static_assert(offsetof(GEdgeAA, VertexMap) == 0xD8, "GEdgeAA layout");
static_assert(offsetof(GEdgeAA, StartDuplicates) == 0xF0, "GEdgeAA layout");
static_assert(offsetof(GEdgeAA, DefaultStyle) == 0xF4, "GEdgeAA layout");
