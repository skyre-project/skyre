// GStrokerAA__WidthsType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GStrokerAA__WidthsType {
    float solidWidthL;                        // 00
    float solidWidthR;                        // 04
    float solidWidth;                         // 08
    float totalWidthL;                        // 0C
    float totalWidthR;                        // 10
    float totalWidth;                         // 14
    float widthCoeff;                         // 18
    float solidCoeffL;                        // 1C
    float solidCoeffR;                        // 20
    float solidLimitL;                        // 24
    float solidLimitR;                        // 28
    float totalLimitL;                        // 2C
    float totalLimitR;                        // 30
    bool solidFlagL;                          // 34
    bool solidFlagR;                          // 35
    bool aaFlagL;                             // 36
    bool aaFlagR;                             // 37
    bool solidFlag;                           // 38
    bool rightSideCalc;                       // 39
    unsigned char _pad_3A[0x2];
};

static_assert(sizeof(GStrokerAA__WidthsType) == 0x3C, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, solidWidthL) == 0x00, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, solidWidthR) == 0x04, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, solidWidth) == 0x08, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, totalWidthL) == 0x0C, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, totalWidthR) == 0x10, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, totalWidth) == 0x14, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, widthCoeff) == 0x18, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, solidCoeffL) == 0x1C, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, solidCoeffR) == 0x20, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, solidLimitL) == 0x24, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, solidLimitR) == 0x28, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, totalLimitL) == 0x2C, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, totalLimitR) == 0x30, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, solidFlagL) == 0x34, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, solidFlagR) == 0x35, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, aaFlagL) == 0x36, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, aaFlagR) == 0x37, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, solidFlag) == 0x38, "GStrokerAA__WidthsType layout");
static_assert(offsetof(GStrokerAA__WidthsType, rightSideCalc) == 0x39, "GStrokerAA__WidthsType layout");
