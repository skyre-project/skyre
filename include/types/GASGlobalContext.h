// GASGlobalContext -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASObject;
struct GASStringManager;
struct GFxMovieRoot;
struct GMemoryHeap;

struct GASGlobalContext {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    unsigned char Builtins[0x4E8];                      // 10
    GASStringManager* StringManager;          // 4F8
    unsigned char Prototypes[0x8];                    // 500
    unsigned char RegisteredClasses[0x8];             // 508
    unsigned char BuiltinClassesRegistry[0x8];        // 510
    GFxMovieRoot* pMovieRoot;                 // 518
    GMemoryHeap* pHeap;                       // 520
    GASObject* FlashGeomPackage;              // 528
    GASObject* SystemPackage;                 // 530
    GASObject* FlashExternalPackage;          // 538
    GASObject* FlashDisplayPackage;           // 540
    GASObject* FlashFiltersPackage;           // 548
    GASObject* pGlobal;                       // 550
    unsigned char GFxExtensions[0x1];                 // 558
    unsigned char _pad_559[0x7];
    unsigned char StandardMemberMap[0x8];             // 560
};

static_assert(sizeof(GASGlobalContext) == 0x568, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, __vftable) == 0x00, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, RefCount) == 0x08, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, Builtins) == 0x10, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, StringManager) == 0x4F8, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, Prototypes) == 0x500, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, RegisteredClasses) == 0x508, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, BuiltinClassesRegistry) == 0x510, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, pMovieRoot) == 0x518, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, pHeap) == 0x520, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, FlashGeomPackage) == 0x528, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, SystemPackage) == 0x530, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, FlashExternalPackage) == 0x538, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, FlashDisplayPackage) == 0x540, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, FlashFiltersPackage) == 0x548, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, pGlobal) == 0x550, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, GFxExtensions) == 0x558, "GASGlobalContext layout");
static_assert(offsetof(GASGlobalContext, StandardMemberMap) == 0x560, "GASGlobalContext layout");
