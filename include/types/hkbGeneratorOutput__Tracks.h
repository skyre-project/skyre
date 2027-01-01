// hkbGeneratorOutput__Tracks -- hkbGeneratorOutput::Tracks: the head of the output of a behaviour graph: the number of tracks, then one header per track (data count at +2, offset at +4).
// src: FO4_PDB (confidence: high) (m_masterHeader, m_trackHeaders; the members below are those of the tracks 0 and 2)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct hkbGeneratorOutput__Tracks {
    unsigned char _pad_0[0x4];
    int32_t trackCount;                       // 04  std::int32_t  // src: GUESS (confidence: medium) (a track is only read when this is above its index)
    unsigned char _pad_8[0xC];
    uint16_t worldTransformOffset;            // 14  std::uint16_t  // src: GUESS (confidence: medium) (offset from the header to the world transform)
    unsigned char _pad_16[0x1C];
    int16_t boneCount;                        // 32  std::int16_t  // src: GUESS (confidence: medium) (number of pose bones, times 0x30 bytes copied)
    uint16_t poseOffset;                      // 34  std::uint16_t  // src: GUESS (confidence: medium) (offset from the header to the local pose)
    unsigned char _pad_36[0x2];
};

static_assert(sizeof(hkbGeneratorOutput__Tracks) == 0x38, "hkbGeneratorOutput__Tracks layout");
static_assert(offsetof(hkbGeneratorOutput__Tracks, trackCount) == 0x04, "hkbGeneratorOutput__Tracks layout");
static_assert(offsetof(hkbGeneratorOutput__Tracks, worldTransformOffset) == 0x14, "hkbGeneratorOutput__Tracks layout");
static_assert(offsetof(hkbGeneratorOutput__Tracks, boneCount) == 0x32, "hkbGeneratorOutput__Tracks layout");
static_assert(offsetof(hkbGeneratorOutput__Tracks, poseOffset) == 0x34, "hkbGeneratorOutput__Tracks layout");
