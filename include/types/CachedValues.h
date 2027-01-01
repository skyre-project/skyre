// CachedValues -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/CachedValues.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CachedValues {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    float cachedRadius;                       // 00
    float cachedWidth;                        // 04
    float cachedLength;                       // 08
    float cachedForwardLength;                // 0C
    float cachedDPS;                          // 10
    float cachedEyeLevel;                     // 14
    float cachedWalkSpeed;                    // 18
    float cachedRunSpeed;                     // 1C
    float cachedJogSpeed;                     // 20
    float cachedFastWalkSpeed;                // 24
    uint32_t booleanValues;                   // 28  REX::TEnumSet<BooleanValue, std::uint32_t>
    uint32_t flags;                           // 2C  REX::TEnumSet<Flags, std::uint32_t>
    clib::BSTArray<clib::CachedValueData> actorValueCache; // 30  BSTArray<CachedValueData>
    clib::BSTArray<clib::CachedValueData> maxActorValueCache; // 48  BSTArray<CachedValueData>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_140738640
    __declspec(noinline) void Destruct() noexcept;                         // sub_140738750
    SKD_METHOD void Revert();                           // sub_140738870
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140738910
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140738a90
};

static_assert(sizeof(CachedValues) == 0x60, "CachedValues layout");
static_assert(offsetof(CachedValues, cachedRadius) == 0x00, "CachedValues layout");
static_assert(offsetof(CachedValues, cachedWidth) == 0x04, "CachedValues layout");
static_assert(offsetof(CachedValues, cachedLength) == 0x08, "CachedValues layout");
static_assert(offsetof(CachedValues, cachedForwardLength) == 0x0C, "CachedValues layout");
static_assert(offsetof(CachedValues, cachedDPS) == 0x10, "CachedValues layout");
static_assert(offsetof(CachedValues, cachedEyeLevel) == 0x14, "CachedValues layout");
static_assert(offsetof(CachedValues, cachedWalkSpeed) == 0x18, "CachedValues layout");
static_assert(offsetof(CachedValues, cachedRunSpeed) == 0x1C, "CachedValues layout");
static_assert(offsetof(CachedValues, cachedJogSpeed) == 0x20, "CachedValues layout");
static_assert(offsetof(CachedValues, cachedFastWalkSpeed) == 0x24, "CachedValues layout");
static_assert(offsetof(CachedValues, booleanValues) == 0x28, "CachedValues layout");
static_assert(offsetof(CachedValues, flags) == 0x2C, "CachedValues layout");
static_assert(offsetof(CachedValues, actorValueCache) == 0x30, "CachedValues layout");
static_assert(offsetof(CachedValues, maxActorValueCache) == 0x48, "CachedValues layout");
