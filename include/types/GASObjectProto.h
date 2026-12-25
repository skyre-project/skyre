// GASObjectProto -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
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

struct GASObjectProto {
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

static_assert(sizeof(GASObjectProto) == 0xA8, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, __vftable) == 0x00, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, __vftable_GASObjectInterface) == 0x20, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, pUserDataHolder) == 0x28, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, pProto) == 0x30, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, Members) == 0x38, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, ResolveHandler) == 0x40, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, pWatchpoints) == 0x58, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, ArePropertiesSet) == 0x60, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, IsListenerSet) == 0x61, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, __vftable_GASPrototypeBase) == 0x68, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, Constructor) == 0x70, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, __Constructor__) == 0x88, "GASObjectProto layout");
static_assert(offsetof(GASObjectProto, pInterfaces) == 0xA0, "GASObjectProto layout");
