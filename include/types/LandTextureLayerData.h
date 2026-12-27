// name: LandTextureLayerData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402a9170
// LandTextureLayerData -- a plain struct, found by its use: the same objects reach
// variables of 15 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 15 functions, 42 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct LandTextureLayerData {
    void* unk00;                              // 00
    char* unk08;                        // 08
    char* unk10;                        // 10
    char* unk18;                        // 18
    void* unk20;                              // 20  // src: SHAPE (gap member: 3 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x1208];
    void* unk1230;                            // 1230  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_1238[0x3628];
    void* unk4860;                            // 4860  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_4868[0x18];
    void* unk4880;                            // 4880
    float minHeight;                          // 4888  // src: GUESS (confidence: high) (starts at float max and is lowered by each smaller height sample)
    float maxHeight;                          // 488C  // src: GUESS (confidence: high) (starts at negative float max and is raised by each larger height sample)
    uint8_t quadDefaultTextures[32];          // 4890  std::uint8_t [0x20]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (one land texture per quadrant, loaded by form ID and queried for grass)
    uint8_t quadLayerTextures[256];           // 48B0  std::uint8_t [0x100]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (GetMainTexture indexes it as six land textures per quadrant)
    void* worldObject;                        // 49B0  // src: GUESS (confidence: medium) (havok world object removed from its world before release)
    int32_t cellX;                            // 49B8  // src: GUESS (confidence: high) +0x49B8 (old: unk49B8)
    int32_t cellY;                            // 49BC  // src: GUESS (confidence: high) +0x49BC (old: unk49BC)
    float baseHeight;                         // 49C0  // src: GUESS (confidence: high) +0x49C0 (old: unk49C0)
    unsigned char _pad_49C4[0x4];
};

static_assert(sizeof(LandTextureLayerData) == 0x49C8, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, unk00) == 0x00, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, unk20) == 0x20, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, unk1230) == 0x1230, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, unk4860) == 0x4860, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, unk4880) == 0x4880, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, minHeight) == 0x4888, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, maxHeight) == 0x488C, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, quadDefaultTextures) == 0x4890, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, quadLayerTextures) == 0x48B0, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, worldObject) == 0x49B0, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, cellX) == 0x49B8, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, cellY) == 0x49BC, "LandTextureLayerData layout");
static_assert(offsetof(LandTextureLayerData, baseHeight) == 0x49C0, "LandTextureLayerData layout");
