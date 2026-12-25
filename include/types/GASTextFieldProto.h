// GASTextFieldProto -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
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
struct GFxTextIMEStyle;

struct GASTextFieldProto {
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
    unsigned char pTextField[0x8];                    // 68
    GFxTextIMEStyle* pIMECompositionStringStyles; // 70
    void* __vftable_GASPrototypeBase;         // 78
    unsigned char Constructor[0x18];                   // 80
    unsigned char __Constructor__[0x18];               // 98
    GASPrototypeBase__InterfacesArray* pInterfaces; // B0
};

static_assert(sizeof(GASTextFieldProto) == 0xB8, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, __vftable) == 0x00, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, __vftable_GASObjectInterface) == 0x20, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, pUserDataHolder) == 0x28, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, pProto) == 0x30, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, Members) == 0x38, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, ResolveHandler) == 0x40, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, pWatchpoints) == 0x58, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, ArePropertiesSet) == 0x60, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, IsListenerSet) == 0x61, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, pTextField) == 0x68, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, pIMECompositionStringStyles) == 0x70, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, __vftable_GASPrototypeBase) == 0x78, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, Constructor) == 0x80, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, __Constructor__) == 0x98, "GASTextFieldProto layout");
static_assert(offsetof(GASTextFieldProto, pInterfaces) == 0xB0, "GASTextFieldProto layout");
