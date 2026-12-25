// LOADED_REF_DATA -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct NiAVObject;
struct TESWaterForm;

struct LOADED_REF_DATA {
    clib::BSTSmallArray<8> unk00;             // 00  BSTSmallArray<void*>
    TESWaterForm* currentWaterType;           // 18
    float relevantWaterHeight;                // 20
    float cachedRadius;                       // 24
    uint16_t flags;                           // 28  std::uint16_t
    int16_t underwaterCount;                  // 2A  std::int16_t
    uint32_t pad2C;                           // 2C  std::uint32_t
    unsigned char handleList[0x38];                    // 30  BSTHeapObjectArena<ModelDBHandle, 16>
    NiAVObject* data3D;                       // 68  NiPointer<NiAVObject>
    void* triggerPhantom;                     // 70  // src: GUESS (confidence: medium) (gets the AABB phantom of primitive triggers; removed from the world on destroy)
};

static_assert(sizeof(LOADED_REF_DATA) == 0x78, "LOADED_REF_DATA layout");
static_assert(offsetof(LOADED_REF_DATA, unk00) == 0x00, "LOADED_REF_DATA layout");
static_assert(offsetof(LOADED_REF_DATA, currentWaterType) == 0x18, "LOADED_REF_DATA layout");
static_assert(offsetof(LOADED_REF_DATA, relevantWaterHeight) == 0x20, "LOADED_REF_DATA layout");
static_assert(offsetof(LOADED_REF_DATA, cachedRadius) == 0x24, "LOADED_REF_DATA layout");
static_assert(offsetof(LOADED_REF_DATA, flags) == 0x28, "LOADED_REF_DATA layout");
static_assert(offsetof(LOADED_REF_DATA, underwaterCount) == 0x2A, "LOADED_REF_DATA layout");
static_assert(offsetof(LOADED_REF_DATA, pad2C) == 0x2C, "LOADED_REF_DATA layout");
static_assert(offsetof(LOADED_REF_DATA, handleList) == 0x30, "LOADED_REF_DATA layout");
static_assert(offsetof(LOADED_REF_DATA, data3D) == 0x68, "LOADED_REF_DATA layout");
static_assert(offsetof(LOADED_REF_DATA, triggerPhantom) == 0x70, "LOADED_REF_DATA layout");
