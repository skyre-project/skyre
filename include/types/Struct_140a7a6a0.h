// Struct_140a7a6a0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140a7a6a0 {
    void* left;                               // 00  // src: GUESS (confidence: medium) (left child of the tree node)
    void* unk08;                              // 08
    void* right;                              // 10  // src: GUESS (confidence: medium) (right child of the tree node)
    unsigned char _pad_18[0x1];
    char isNil;                               // 19  // src: GUESS (confidence: medium) (marks the end node, stops the descent)
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(Struct_140a7a6a0) == 0x20, "Struct_140a7a6a0 layout");
static_assert(offsetof(Struct_140a7a6a0, left) == 0x00, "Struct_140a7a6a0 layout");
static_assert(offsetof(Struct_140a7a6a0, unk08) == 0x08, "Struct_140a7a6a0 layout");
static_assert(offsetof(Struct_140a7a6a0, right) == 0x10, "Struct_140a7a6a0 layout");
static_assert(offsetof(Struct_140a7a6a0, isNil) == 0x19, "Struct_140a7a6a0 layout");
