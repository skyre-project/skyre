// GASButtonProto -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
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

struct GASButtonProto {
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
    void* __vftable_GASPrototypeBase;         // 70
    unsigned char Constructor[0x18];                   // 78
    unsigned char __Constructor__[0x18];               // 90
    GASPrototypeBase__InterfacesArray* pInterfaces; // A8
};

static_assert(sizeof(GASButtonProto) == 0xB0, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, __vftable) == 0x00, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, __vftable_GASObjectInterface) == 0x20, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, pUserDataHolder) == 0x28, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, pProto) == 0x30, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, Members) == 0x38, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, ResolveHandler) == 0x40, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, pWatchpoints) == 0x58, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, ArePropertiesSet) == 0x60, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, IsListenerSet) == 0x61, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, pButton) == 0x68, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, __vftable_GASPrototypeBase) == 0x70, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, Constructor) == 0x78, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, __Constructor__) == 0x90, "GASButtonProto layout");
static_assert(offsetof(GASButtonProto, pInterfaces) == 0xA8, "GASButtonProto layout");
