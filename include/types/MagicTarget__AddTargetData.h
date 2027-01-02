// MagicTarget::AddTargetData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicTarget/MagicTarget__AddTargetData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MagicTarget__ResultsCollector;
struct Effect;
struct MagicItem;
struct TESBoundObject;
struct TESObjectREFR;

struct MagicTarget__AddTargetData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    TESObjectREFR* caster;                    // 00
    MagicItem* magicItem;                     // 08
    Effect* effect;                           // 10
    TESBoundObject* source;                   // 18
    void* postCreationCallback;               // 20  IPostCreationModification*
    MagicTarget__ResultsCollector* resultsCollector;  // 28  ResultsCollector*  // type src: FO4_PDB
    clib::NiPoint3 explosionPoint;            // 30  NiPoint3
    float magnitude;                          // 3C
    float power;                              // 40
    uint32_t castingSource;                   // 44  MagicSystem::CastingSource
    bool areaTarget;                          // 48
    bool dualCasted;                          // 49
    uint16_t pad4A;                           // 4A  std::uint16_t
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char CheckAddEffect(char* effect /* src: GUESS (low) */, float magnitude /* src: GUESS (low) */); // sub_1405d1c10
};

static_assert(sizeof(MagicTarget__AddTargetData) == 0x50, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, caster) == 0x00, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, magicItem) == 0x08, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, effect) == 0x10, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, source) == 0x18, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, postCreationCallback) == 0x20, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, resultsCollector) == 0x28, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, explosionPoint) == 0x30, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, magnitude) == 0x3C, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, power) == 0x40, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, castingSource) == 0x44, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, areaTarget) == 0x48, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, dualCasted) == 0x49, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, pad4A) == 0x4A, "MagicTarget__AddTargetData layout");
static_assert(offsetof(MagicTarget__AddTargetData, pad4C) == 0x4C, "MagicTarget__AddTargetData layout");
