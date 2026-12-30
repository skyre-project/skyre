// Struct_140afbaa0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140afbaa0 {
    unsigned char _pad_0[0x10];
    void* localFrame;                         // 10  // src: GUESS (confidence: medium) (passed to the local frame transform function, saved as previous frame)
    void* rigidBody;                          // 18  // src: GUESS (confidence: medium) (saved as previous rigid body, enables extrapolation)
    void* character;                          // 20  // src: GUESS (confidence: medium) (saved as previous character, compared with the context character)
    uint16_t boneIndex;                       // 28  // src: GUESS (confidence: medium) (saved as previous bone index)
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(Struct_140afbaa0) == 0x30, "Struct_140afbaa0 layout");
static_assert(offsetof(Struct_140afbaa0, localFrame) == 0x10, "Struct_140afbaa0 layout");
static_assert(offsetof(Struct_140afbaa0, rigidBody) == 0x18, "Struct_140afbaa0 layout");
static_assert(offsetof(Struct_140afbaa0, character) == 0x20, "Struct_140afbaa0 layout");
static_assert(offsetof(Struct_140afbaa0, boneIndex) == 0x28, "Struct_140afbaa0 layout");
