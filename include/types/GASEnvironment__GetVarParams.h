// GASEnvironment__GetVarParams -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASValue;

struct GASEnvironment__GetVarParams {
    unsigned char VarName[0x8];                       // 00
    GASValue* pResult;                        // 08
    void* pWithStack;                         // 10
    void* ppNewTarget;                        // 18
    GASValue* pOwner;                         // 20
    uint32_t ExcludeFlags;                    // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(GASEnvironment__GetVarParams) == 0x30, "GASEnvironment__GetVarParams layout");
static_assert(offsetof(GASEnvironment__GetVarParams, VarName) == 0x00, "GASEnvironment__GetVarParams layout");
static_assert(offsetof(GASEnvironment__GetVarParams, pResult) == 0x08, "GASEnvironment__GetVarParams layout");
static_assert(offsetof(GASEnvironment__GetVarParams, pWithStack) == 0x10, "GASEnvironment__GetVarParams layout");
static_assert(offsetof(GASEnvironment__GetVarParams, ppNewTarget) == 0x18, "GASEnvironment__GetVarParams layout");
static_assert(offsetof(GASEnvironment__GetVarParams, pOwner) == 0x20, "GASEnvironment__GetVarParams layout");
static_assert(offsetof(GASEnvironment__GetVarParams, ExcludeFlags) == 0x28, "GASEnvironment__GetVarParams layout");
