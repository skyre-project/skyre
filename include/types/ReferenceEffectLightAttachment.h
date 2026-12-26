// name: ReferenceEffectLightAttachment  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1407f5b70
// ReferenceEffectLightAttachment -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct LightAttachParentNode;

struct ReferenceEffectLightAttachment {
    char flags;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    char hasAddedParticles;                   // 01  // src: GUESS (confidence: high) (set when master particle addon nodes are added, cleared when they are removed)
    char unk02;                               // 02
    unsigned char _pad_3[0x1];
    float timeRemaining;                      // 04  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    float duration;                           // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    LightAttachParentNode* attachNode;        // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* projectileNode;                     // 18  // src: GUESS (confidence: medium) (Position3D places the flash node with this node's world transform)
    void* pointLight;                         // 20  // src: GUESS (confidence: high) (light from GenDynamic, added to the shadow scene node as a NiPointLight)
    void* unk28;                              // 28
};

static_assert(sizeof(ReferenceEffectLightAttachment) == 0x30, "ReferenceEffectLightAttachment layout");
static_assert(offsetof(ReferenceEffectLightAttachment, flags) == 0x00, "ReferenceEffectLightAttachment layout");
static_assert(offsetof(ReferenceEffectLightAttachment, hasAddedParticles) == 0x01, "ReferenceEffectLightAttachment layout");
static_assert(offsetof(ReferenceEffectLightAttachment, unk02) == 0x02, "ReferenceEffectLightAttachment layout");
static_assert(offsetof(ReferenceEffectLightAttachment, timeRemaining) == 0x04, "ReferenceEffectLightAttachment layout");
static_assert(offsetof(ReferenceEffectLightAttachment, duration) == 0x08, "ReferenceEffectLightAttachment layout");
static_assert(offsetof(ReferenceEffectLightAttachment, attachNode) == 0x10, "ReferenceEffectLightAttachment layout");
static_assert(offsetof(ReferenceEffectLightAttachment, projectileNode) == 0x18, "ReferenceEffectLightAttachment layout");
static_assert(offsetof(ReferenceEffectLightAttachment, pointLight) == 0x20, "ReferenceEffectLightAttachment layout");
static_assert(offsetof(ReferenceEffectLightAttachment, unk28) == 0x28, "ReferenceEffectLightAttachment layout");
