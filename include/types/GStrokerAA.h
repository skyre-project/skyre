// GStrokerAA -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GStrokerAA {
    uint32_t LineJoin;                        // 00
    uint32_t StartLineCap;                    // 04
    uint32_t EndLineCap;                      // 08
    float MiterLimit;                         // 0C
    int32_t StyleLeft;                        // 10
    int32_t StyleRight;                       // 14
    float WidthLeft;                          // 18
    float WidthRight;                         // 1C
    float AaWidthLeft;                        // 20
    float AaWidthRight;                       // 24
    float Tolerance;                          // 28
    unsigned char _pad_2C[0x4];
    unsigned char Path[0x28];                          // 30
    unsigned char Vertices[0x20];                      // 58
    unsigned char Triangles[0x20];                     // 78
    uint32_t SolidL;                          // 98
    uint32_t SolidR;                          // 9C
    uint32_t TotalL;                          // A0
    uint32_t TotalR;                          // A4
};

static_assert(sizeof(GStrokerAA) == 0xA8, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, LineJoin) == 0x00, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, StartLineCap) == 0x04, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, EndLineCap) == 0x08, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, MiterLimit) == 0x0C, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, StyleLeft) == 0x10, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, StyleRight) == 0x14, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, WidthLeft) == 0x18, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, WidthRight) == 0x1C, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, AaWidthLeft) == 0x20, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, AaWidthRight) == 0x24, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, Tolerance) == 0x28, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, Path) == 0x30, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, Vertices) == 0x58, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, Triangles) == 0x78, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, SolidL) == 0x98, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, SolidR) == 0x9C, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, TotalL) == 0xA0, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, TotalR) == 0xA4, "GStrokerAA layout");
