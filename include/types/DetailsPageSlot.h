// name: DetailsPageSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415c51c0
// DetailsPageSlot -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DetailsPageSlot {
    unsigned char _pad_0[0x58];
    void* owner;                              // 58  // src: GUESS (confidence: medium) +0x58 (old: unk58)
    unsigned char _pad_60[0x8];
    uint32_t flags;                           // 68  std::uint32_t  // src: GUESS (confidence: medium) +0x68 (old: unk68)
    unsigned char _pad_6C[0x4];
    float itemSpacing;                        // 70  // src: GUESS (confidence: medium) (multiplied by the slot index to get the scroll position)
    float scrollPosition;                     // 74  // src: GUESS (confidence: medium) (current value of the scroll tween, copied as its start when a new target is set)
    float scrollStartPosition;                // 78  // src: GUESS (confidence: medium) (receives the old scroll value when a new target is written)
    float scrollTargetPosition;               // 7C  // src: GUESS (confidence: medium) (set to minus the focused slot position and tested for the arrow limits)
    int32_t unk80;                            // 80  std::int32_t
    int32_t scrollDuration;                   // 84  std::int32_t  // src: GUESS (confidence: medium) (0.25 written beside start and target, 0 when already at the target)
    uint64_t unk88;                           // 88  std::uint64_t
    int32_t slotIndex;                        // 90  std::int32_t  // src: GUESS (confidence: medium) +0x90 (old: unk90)
    unsigned char _pad_94[0x9];
    uint8_t unk9D;                            // 9D  std::uint8_t
    unsigned char _pad_9E[0xA];
    uint8_t canScrollBack;                    // A8  std::uint8_t  // src: GUESS (confidence: medium) (set when the focused index is not zero or the list is scrolled from its start)
    unsigned char _pad_A9[0xF];
    uint8_t canScrollForward;                 // B8  std::uint8_t  // src: GUESS (confidence: medium) (set when the focused index is not the last or more content lies beyond)
    unsigned char _pad_B9[0x7];
};

static_assert(sizeof(DetailsPageSlot) == 0xC0, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, owner) == 0x58, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, flags) == 0x68, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, itemSpacing) == 0x70, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, scrollPosition) == 0x74, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, scrollStartPosition) == 0x78, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, scrollTargetPosition) == 0x7C, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk80) == 0x80, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, scrollDuration) == 0x84, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk88) == 0x88, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, slotIndex) == 0x90, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk9D) == 0x9D, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, canScrollBack) == 0xA8, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, canScrollForward) == 0xB8, "DetailsPageSlot layout");
