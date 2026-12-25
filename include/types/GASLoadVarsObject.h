// GASLoadVarsObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASObject;
struct GASObjectInterface__UserDataHolder;

struct GASLoadVarsObject {
    void* __vftable;                          // 00
    unsigned char _pad_8[0x18];
    void* __vftable_GASObjectInterface;       // 20
    GASObjectInterface__UserDataHolder* pUserDataHolder; // 28
    GASObject* pProto;                        // 30
    unsigned char Members[0x8];                       // 38
    unsigned char ResolveHandler[0x18];                // 40
    void* pWatchpoints;                       // 58
    bool ArePropertiesSet;                    // 60
    bool IsListenerSet;                       // 61
    unsigned char _pad_62[0x6];
    double BytesLoadedCurrent;                // 68
    double BytesLoadedTotal;                  // 70
};

static_assert(sizeof(GASLoadVarsObject) == 0x78, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, __vftable) == 0x00, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, __vftable_GASObjectInterface) == 0x20, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, pUserDataHolder) == 0x28, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, pProto) == 0x30, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, Members) == 0x38, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, ResolveHandler) == 0x40, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, pWatchpoints) == 0x58, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, ArePropertiesSet) == 0x60, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, IsListenerSet) == 0x61, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, BytesLoadedCurrent) == 0x68, "GASLoadVarsObject layout");
static_assert(offsetof(GASLoadVarsObject, BytesLoadedTotal) == 0x70, "GASLoadVarsObject layout");
