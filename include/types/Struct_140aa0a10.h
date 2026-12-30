// Struct_140aa0a10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140aa0a10 {
    uint64_t skeleton;                        // 00  // src: GUESS (confidence: medium) (holds the parent indices of the bones)
    uint64_t unk08;                           // 08
    unsigned char _pad_10[0x8];
    void* modelSpacePose;                     // 18  // src: GUESS (confidence: medium) (bone transforms in model space, indexed by bone)
    unsigned char _pad_20[0x8];
    void* boneFlags;                          // 28  // src: GUESS (confidence: medium) (bits per bone, one says the model transform is outdated)
    unsigned char _pad_30[0x8];
    uint8_t unk38;                            // 38
    uint8_t unk39;                            // 39
    unsigned char _pad_3A[0x6];
};

static_assert(sizeof(Struct_140aa0a10) == 0x40, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, skeleton) == 0x00, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, unk08) == 0x08, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, modelSpacePose) == 0x18, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, boneFlags) == 0x28, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, unk38) == 0x38, "Struct_140aa0a10 layout");
static_assert(offsetof(Struct_140aa0a10, unk39) == 0x39, "Struct_140aa0a10 layout");
