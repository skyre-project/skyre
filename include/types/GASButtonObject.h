// GASButtonObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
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

struct GASButtonObject {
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
    unsigned char pButton[0x8];                       // 68
};

static_assert(sizeof(GASButtonObject) == 0x70, "GASButtonObject layout");
static_assert(offsetof(GASButtonObject, __vftable) == 0x00, "GASButtonObject layout");
static_assert(offsetof(GASButtonObject, __vftable_GASObjectInterface) == 0x20, "GASButtonObject layout");
static_assert(offsetof(GASButtonObject, pUserDataHolder) == 0x28, "GASButtonObject layout");
static_assert(offsetof(GASButtonObject, pProto) == 0x30, "GASButtonObject layout");
static_assert(offsetof(GASButtonObject, Members) == 0x38, "GASButtonObject layout");
static_assert(offsetof(GASButtonObject, ResolveHandler) == 0x40, "GASButtonObject layout");
static_assert(offsetof(GASButtonObject, pWatchpoints) == 0x58, "GASButtonObject layout");
static_assert(offsetof(GASButtonObject, ArePropertiesSet) == 0x60, "GASButtonObject layout");
static_assert(offsetof(GASButtonObject, IsListenerSet) == 0x61, "GASButtonObject layout");
static_assert(offsetof(GASButtonObject, pButton) == 0x68, "GASButtonObject layout");
