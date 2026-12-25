// GASMovieClipProto -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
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

struct GASMovieClipProto {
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
    unsigned char pSprite[0x8];                       // 68
    uint16_t ButtonEventMask;                 // 70
    bool HasButtonHandlers;                   // 72
    unsigned char _pad_73[0x5];
    void* __vftable_GASPrototypeBase;         // 78
    unsigned char Constructor[0x18];                   // 80
    unsigned char __Constructor__[0x18];               // 98
    GASPrototypeBase__InterfacesArray* pInterfaces; // B0
};

static_assert(sizeof(GASMovieClipProto) == 0xB8, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, __vftable) == 0x00, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, __vftable_GASObjectInterface) == 0x20, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, pUserDataHolder) == 0x28, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, pProto) == 0x30, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, Members) == 0x38, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, ResolveHandler) == 0x40, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, pWatchpoints) == 0x58, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, ArePropertiesSet) == 0x60, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, IsListenerSet) == 0x61, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, pSprite) == 0x68, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, ButtonEventMask) == 0x70, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, HasButtonHandlers) == 0x72, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, __vftable_GASPrototypeBase) == 0x78, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, Constructor) == 0x80, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, __Constructor__) == 0x98, "GASMovieClipProto layout");
static_assert(offsetof(GASMovieClipProto, pInterfaces) == 0xB0, "GASMovieClipProto layout");
