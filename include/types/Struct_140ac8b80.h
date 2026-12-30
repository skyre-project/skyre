// Struct_140ac8b80 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ac8b80 {
    unsigned char _pad_0[0x10];
    float unk10;                              // 10
    unsigned char _pad_14[0x42];
    uint8_t unk56;                            // 56
    unsigned char _pad_57[0x29];
    uint64_t unk80;                           // 80
    void* ragdollInstance;                    // 88  // src: GUESS (confidence: medium) (passed to the ragdoll instance pose function, has a skeleton)
    uint64_t unk90;                           // 90
    unsigned char _pad_98[0x8];
    void* savedRagdollPose;                   // A0  // src: GUESS (confidence: medium) (buffer allocated by the save ragdoll pose function)
    unsigned char _pad_A8[0xC];
    float previousBlendWeight;                // B4  // src: GUESS (confidence: medium) (keeps last blend weight, compared with the current one)
    float unkB8;                              // B8
    unsigned char _pad_BC[0x4];
    float unkC0;                              // C0
    unsigned char _pad_C4[0x2];
    uint8_t unkC6;                            // C6
    uint8_t unkC7;                            // C7
    uint8_t unkC8;                            // C8
    unsigned char _pad_C9[0x1];
    uint8_t unkCA;                            // CA
    uint8_t unkCB;                            // CB
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(Struct_140ac8b80) == 0xD0, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unk10) == 0x10, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unk56) == 0x56, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unk80) == 0x80, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, ragdollInstance) == 0x88, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unk90) == 0x90, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, savedRagdollPose) == 0xA0, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, previousBlendWeight) == 0xB4, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unkB8) == 0xB8, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unkC0) == 0xC0, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unkC6) == 0xC6, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unkC7) == 0xC7, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unkC8) == 0xC8, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unkCA) == 0xCA, "Struct_140ac8b80 layout");
static_assert(offsetof(Struct_140ac8b80, unkCB) == 0xCB, "Struct_140ac8b80 layout");
