// name: LightAttachParentNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140274390
// LightAttachParentNode -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct LightAttachParentNode {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    int64_t controllers;                      // 18  std::int64_t  // src: GUESS (confidence: medium) (walked as a chain of controllers, testing each with IsTransformController)
    unsigned char _pad_20[0x10];
    void* parent;                             // 30  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (compared with the wanted parent node before attaching this node to it)
    unsigned char _pad_38[0x10];
    uint8_t localRotation[36];                // 48  std::uint8_t [0x24]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (receives the 3x3 rotation of the computed local transform)
    float localTranslateX;                    // 6C  // src: GUESS (confidence: high) (receives the X translation of the computed local transform)
    float localTranslateY;                    // 70  // src: GUESS (confidence: high) (receives the Y translation of the computed local transform)
    float localTranslateZ;                    // 74  // src: GUESS (confidence: high) (receives the Z translation of the computed local transform)
    float localScale;                         // 78  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (receives the absolute scale of the computed local transform)
    unsigned char _pad_7C[0x78];
    uint32_t flags;                           // F4  std::uint32_t  // src: GUESS (confidence: medium) +0xF4 (old: unkF4)
    unsigned char _pad_F8[0x20];
    void* childSlots;                         // 118  // src: GUESS (confidence: medium) +0x118 (old: unk118)
    unsigned char _pad_120[0x2];
    uint16_t childCount;                      // 122  std::uint16_t  // src: GUESS (confidence: medium) +0x122 (old: unk122)
    uint16_t unk124;                          // 124  std::uint16_t
    unsigned char _pad_126[0x2];
};

static_assert(sizeof(LightAttachParentNode) == 0x128, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, unk00) == 0x00, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, controllers) == 0x18, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, parent) == 0x30, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, localRotation) == 0x48, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, localTranslateX) == 0x6C, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, localTranslateY) == 0x70, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, localTranslateZ) == 0x74, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, localScale) == 0x78, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, flags) == 0xF4, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, childSlots) == 0x118, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, childCount) == 0x122, "LightAttachParentNode layout");
static_assert(offsetof(LightAttachParentNode, unk124) == 0x124, "LightAttachParentNode layout");
