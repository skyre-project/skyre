// Struct_1403fcbb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1410942c0;

struct Struct_1403fcbb0 {
    unsigned char _pad_0[0x8];
    void* bodyA;                              // 08  // src: GUESS (confidence: medium) (first body of the contact, also start of an indexed pair)
    void* bodyB;                              // 10  // src: GUESS (confidence: medium) (second body of the contact)
    unsigned char _pad_18[0x10];
    void* contactPoint;                       // 28  // src: GUESS (confidence: medium) (contact point used for the separating velocity)
    Struct_1410942c0* unk30;                  // 30  (retail code: Struct_1410942c0)
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_1403fcbb0) == 0x58, "Struct_1403fcbb0 layout");
static_assert(offsetof(Struct_1403fcbb0, bodyA) == 0x08, "Struct_1403fcbb0 layout");
static_assert(offsetof(Struct_1403fcbb0, bodyB) == 0x10, "Struct_1403fcbb0 layout");
static_assert(offsetof(Struct_1403fcbb0, contactPoint) == 0x28, "Struct_1403fcbb0 layout");
static_assert(offsetof(Struct_1403fcbb0, unk30) == 0x30, "Struct_1403fcbb0 layout");
static_assert(offsetof(Struct_1403fcbb0, unk40) == 0x40, "Struct_1403fcbb0 layout");
static_assert(offsetof(Struct_1403fcbb0, unk50) == 0x50, "Struct_1403fcbb0 layout");
