// BSAnimationUpdateData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct IPostAnimationChannelUpdateFunctor;
struct NiPoint3;
struct TESObjectREFR;

struct BSAnimationUpdateData {
    float deltaTime;                          // 00
    uint32_t pad04;                           // 04
    void* unkFunctionPtr;                     // 08
    TESObjectREFR* refr;                      // 10
    NiPoint3* optionalEyePosition;            // 18
    IPostAnimationChannelUpdateFunctor* updateFunctor; // 20
    uint16_t flags;                           // 28
    bool forceUpdate;                         // 2A  // src: FO4_PDB (confidence: medium) BSAnimationUpdateData::bForceUpdate (old: unk2A)
    bool unk2B;                               // 2B
    bool unk2C;                               // 2C
    bool unk2D;                               // 2D
    bool unk2E;                               // 2E
    bool unk2F;                               // 2F
};

static_assert(sizeof(BSAnimationUpdateData) == 0x30, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, deltaTime) == 0x00, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, pad04) == 0x04, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, unkFunctionPtr) == 0x08, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, refr) == 0x10, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, optionalEyePosition) == 0x18, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, updateFunctor) == 0x20, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, flags) == 0x28, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, forceUpdate) == 0x2A, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, unk2B) == 0x2B, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, unk2C) == 0x2C, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, unk2D) == 0x2D, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, unk2E) == 0x2E, "BSAnimationUpdateData layout");
static_assert(offsetof(BSAnimationUpdateData, unk2F) == 0x2F, "BSAnimationUpdateData layout");
