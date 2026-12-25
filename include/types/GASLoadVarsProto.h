// GASLoadVarsProto -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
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
struct GASPrototypeBase__InterfacesArray;

struct GASLoadVarsProto {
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
    void* __vftable_GASPrototypeBase;         // 78
    unsigned char Constructor[0x18];                   // 80
    unsigned char __Constructor__[0x18];               // 98
    GASPrototypeBase__InterfacesArray* pInterfaces; // B0
};

static_assert(sizeof(GASLoadVarsProto) == 0xB8, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, __vftable) == 0x00, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, __vftable_GASObjectInterface) == 0x20, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, pUserDataHolder) == 0x28, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, pProto) == 0x30, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, Members) == 0x38, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, ResolveHandler) == 0x40, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, pWatchpoints) == 0x58, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, ArePropertiesSet) == 0x60, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, IsListenerSet) == 0x61, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, BytesLoadedCurrent) == 0x68, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, BytesLoadedTotal) == 0x70, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, __vftable_GASPrototypeBase) == 0x78, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, Constructor) == 0x80, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, __Constructor__) == 0x98, "GASLoadVarsProto layout");
static_assert(offsetof(GASLoadVarsProto, pInterfaces) == 0xB0, "GASLoadVarsProto layout");
