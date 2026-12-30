// Struct_140c2fc10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c2fc10 {
    void* bodyA;                              // 00  // src: GUESS (confidence: medium) (first body of the collision pair)
    void* bodyB;                              // 08  // src: GUESS (confidence: medium) (second body of the collision pair)
    void* unk10;                              // 10
    void* collisionInput;                     // 18  // src: GUESS (confidence: medium) (collision input passed to the agent)
    void* contactManager;                     // 20  // src: GUESS (confidence: low) (passed to the manifold cleanup)
    unsigned char _pad_28[0x48];
    float unk70;                              // 70
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(Struct_140c2fc10) == 0x78, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, bodyA) == 0x00, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, bodyB) == 0x08, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, unk10) == 0x10, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, collisionInput) == 0x18, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, contactManager) == 0x20, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, unk70) == 0x70, "Struct_140c2fc10 layout");
