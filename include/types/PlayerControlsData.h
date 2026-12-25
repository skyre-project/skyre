// PlayerControlsData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PlayerControlsData {
    clib::NiPoint2 moveInputVec;              // 00  NiPoint2
    clib::NiPoint2 lookInputVec;              // 08  NiPoint2
    clib::NiPoint2 prevMoveVec;               // 10  NiPoint2
    clib::NiPoint2 prevLookVec;               // 18  NiPoint2
    uint32_t pendingLookPitchInput;           // 20  std::uint32_t  // src: GUESS (confidence: medium) (added to the look Y input for AdjustLookPitch, then zeroed)
    bool autoMove;                            // 24
    bool running;                             // 25
    uint8_t hasUserInput;                     // 26  std::uint8_t  // src: GUESS (confidence: medium) (cleared then set by ProcessEvent on input; the camera then leaves its current state)
    bool fovSlideMode;                        // 27
    bool povScriptMode;                       // 28
    bool povBeastMode;                        // 29
    uint8_t checkHeldStates;                  // 2A  std::uint8_t  // src: FO4_PDB +0x2A
    bool setupHeldStatesForRelease;           // 2B
    bool remapMode;                           // 2C
    uint8_t unk2D;                            // 2D  std::uint8_t
    uint16_t unk2E;                           // 2E  std::uint16_t
};

static_assert(sizeof(PlayerControlsData) == 0x30, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, moveInputVec) == 0x00, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, lookInputVec) == 0x08, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, prevMoveVec) == 0x10, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, prevLookVec) == 0x18, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, pendingLookPitchInput) == 0x20, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, autoMove) == 0x24, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, running) == 0x25, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, hasUserInput) == 0x26, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, fovSlideMode) == 0x27, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, povScriptMode) == 0x28, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, povBeastMode) == 0x29, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, checkHeldStates) == 0x2A, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, setupHeldStatesForRelease) == 0x2B, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, remapMode) == 0x2C, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, unk2D) == 0x2D, "PlayerControlsData layout");
static_assert(offsetof(PlayerControlsData, unk2E) == 0x2E, "PlayerControlsData layout");
