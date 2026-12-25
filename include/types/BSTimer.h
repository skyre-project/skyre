// BSTimer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTimer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSTimer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint64_t highPrecisionInitTime;           // 00  std::uint64_t  // src: FO4_PDB +0x0 (old: unk00)
    uint32_t lastPerformanceCount;            // 08  std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    float clamp;                              // 10
    float clampRemainder;                     // 14
    float delta;                              // 18
    float realTimeDelta;                      // 1C
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    float unk28;                              // 28
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t disableCounter;                  // 34  std::uint32_t  // src: FO4_PDB +0x34 (old: unk34)
    uint8_t unk38;                            // 38  std::uint8_t
    uint8_t unk39;                            // 39  std::uint8_t
    bool useGlobalTimeMultiplierTarget;       // 3A
    uint8_t pad3B;                            // 3B  std::uint8_t
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char SetGlobalTimeMultiplier(float scale /* src: GUESS (medium) (time-scale argument) */, bool force /* src: GUESS (medium) (forces the cached global scale when fixed) */); // sub_140ce3970
    static SKD_METHOD void UpdateGlobalTimeMultiplier(); // sub_140ce39d0
    SKD_METHOD long long Enable();                      // sub_140ce3a50
    SKD_METHOD long long Disable();                     // sub_140ce3ab0
    SKD_METHOD long long GetHighPrecisionTime(long long c);   // sub_140ce8430
};

static_assert(sizeof(BSTimer) == 0x40, "BSTimer layout");
static_assert(offsetof(BSTimer, highPrecisionInitTime) == 0x00, "BSTimer layout");
static_assert(offsetof(BSTimer, lastPerformanceCount) == 0x08, "BSTimer layout");
static_assert(offsetof(BSTimer, pad0C) == 0x0C, "BSTimer layout");
static_assert(offsetof(BSTimer, clamp) == 0x10, "BSTimer layout");
static_assert(offsetof(BSTimer, clampRemainder) == 0x14, "BSTimer layout");
static_assert(offsetof(BSTimer, delta) == 0x18, "BSTimer layout");
static_assert(offsetof(BSTimer, realTimeDelta) == 0x1C, "BSTimer layout");
static_assert(offsetof(BSTimer, unk20) == 0x20, "BSTimer layout");
static_assert(offsetof(BSTimer, unk24) == 0x24, "BSTimer layout");
static_assert(offsetof(BSTimer, unk28) == 0x28, "BSTimer layout");
static_assert(offsetof(BSTimer, unk2C) == 0x2C, "BSTimer layout");
static_assert(offsetof(BSTimer, unk30) == 0x30, "BSTimer layout");
static_assert(offsetof(BSTimer, disableCounter) == 0x34, "BSTimer layout");
static_assert(offsetof(BSTimer, unk38) == 0x38, "BSTimer layout");
static_assert(offsetof(BSTimer, unk39) == 0x39, "BSTimer layout");
static_assert(offsetof(BSTimer, useGlobalTimeMultiplierTarget) == 0x3A, "BSTimer layout");
static_assert(offsetof(BSTimer, pad3B) == 0x3B, "BSTimer layout");
static_assert(offsetof(BSTimer, pad3C) == 0x3C, "BSTimer layout");
