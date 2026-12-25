// havok_height_field.h -- how a height field of samples is described to its constructor.
// Names src: HAVOK_SDK (hkpSampledHeightFieldBaseCinfo); offsets as retail's constructor 140b46cd0 reads them
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "havok_simd.h"
#include "types/hkpSampledHeightFieldShape.h"

struct hkpSampledHeightFieldBaseCinfo {
    clib::hkVector4f scale;          // 00
    int32_t xRes;                    // 10
    int32_t zRes;                    // 14
    float minHeight;                 // 18  in samples, before the scale
    float maxHeight;                 // 1C
    bool useProjectionBasedHeight;   // 20
};
static_assert(offsetof(hkpSampledHeightFieldBaseCinfo, useProjectionBasedHeight) == 0x20, "hkpSampledHeightFieldBaseCinfo layout");
