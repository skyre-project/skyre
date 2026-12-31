// GFxPathData::PathsInfo -- Scaleform class: where the packed paths of a shape are, and how many (src: SCALEFORM_SDK).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxPathData__PathsInfo {
    const uint8_t* pPaths;                    // 00  // src: SCALEFORM_SDK
    uint32_t PathsCount;                      // 08  // src: SCALEFORM_SDK
    uint32_t ShapesCount;                     // 0C  // src: SCALEFORM_SDK
    uint16_t PathsPageOffset;                 // 10  // src: SCALEFORM_SDK
    unsigned char _pad_12[0x6];

    __forceinline GFxPathData__PathsInfo() : pPaths(nullptr), PathsCount(0), ShapesCount(0), PathsPageOffset(0) {}
};

static_assert(sizeof(GFxPathData__PathsInfo) == 0x18, "GFxPathData__PathsInfo layout");
