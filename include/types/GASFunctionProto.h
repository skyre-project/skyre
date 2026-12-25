// GASFunctionProto -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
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

struct GASFunctionProto {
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
    void* __vftable_GASPrototypeBase;         // 68
    unsigned char Constructor[0x18];                   // 70
    unsigned char __Constructor__[0x18];               // 88
    GASPrototypeBase__InterfacesArray* pInterfaces; // A0
};

static_assert(sizeof(GASFunctionProto) == 0xA8, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, __vftable) == 0x00, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, __vftable_GASObjectInterface) == 0x20, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, pUserDataHolder) == 0x28, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, pProto) == 0x30, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, Members) == 0x38, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, ResolveHandler) == 0x40, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, pWatchpoints) == 0x58, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, ArePropertiesSet) == 0x60, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, IsListenerSet) == 0x61, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, __vftable_GASPrototypeBase) == 0x68, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, Constructor) == 0x70, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, __Constructor__) == 0x88, "GASFunctionProto layout");
static_assert(offsetof(GASFunctionProto, pInterfaces) == 0xA0, "GASFunctionProto layout");
