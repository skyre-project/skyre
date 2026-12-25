// Struct_1404066c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSTDoubleListNode;

struct Struct_1404066c0 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    BSTDoubleListNode* unk18;                 // 18  (retail code: BSTDoubleListNode)
    BSTDoubleListNode* unk20;                 // 20  (retail code: BSTDoubleListNode)
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_1404066c0) == 0x30, "Struct_1404066c0 layout");
static_assert(offsetof(Struct_1404066c0, unk00) == 0x00, "Struct_1404066c0 layout");
static_assert(offsetof(Struct_1404066c0, unk08) == 0x08, "Struct_1404066c0 layout");
static_assert(offsetof(Struct_1404066c0, unk10) == 0x10, "Struct_1404066c0 layout");
static_assert(offsetof(Struct_1404066c0, unk18) == 0x18, "Struct_1404066c0 layout");
static_assert(offsetof(Struct_1404066c0, unk20) == 0x20, "Struct_1404066c0 layout");
static_assert(offsetof(Struct_1404066c0, unk28) == 0x28, "Struct_1404066c0 layout");
