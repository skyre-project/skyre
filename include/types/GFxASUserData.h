// GFxASUserData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 7 accesses of the 3 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxValue__ObjectInterface;

struct GFxASUserData {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxValue__ObjectInterface* pLastObjectInterface; // 10  // src: SCALEFORM_SDK (type)
    void* pLastData;                          // 18
    bool IsLastDispObj;                       // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(GFxASUserData) == 0x28, "GFxASUserData layout");
static_assert(offsetof(GFxASUserData, __vftable) == 0x00, "GFxASUserData layout");
static_assert(offsetof(GFxASUserData, RefCount) == 0x08, "GFxASUserData layout");
static_assert(offsetof(GFxASUserData, pLastObjectInterface) == 0x10, "GFxASUserData layout");
static_assert(offsetof(GFxASUserData, pLastData) == 0x18, "GFxASUserData layout");
static_assert(offsetof(GFxASUserData, IsLastDispObj) == 0x20, "GFxASUserData layout");
