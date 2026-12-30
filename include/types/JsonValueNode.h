// name: JsonValueNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140a7bad0
// JsonValueNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 15 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct JsonValueNode {
    void* payload;                            // 00  // src: GUESS (confidence: medium) (content whose meaning depends on the type)
    uint32_t valueType;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    int64_t child;                            // 10  std::int64_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    int64_t sibling;                          // 18  std::int64_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    int64_t parent;                           // 20  std::int64_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
};

static_assert(sizeof(JsonValueNode) == 0x28, "JsonValueNode layout");
static_assert(offsetof(JsonValueNode, payload) == 0x00, "JsonValueNode layout");
static_assert(offsetof(JsonValueNode, valueType) == 0x08, "JsonValueNode layout");
static_assert(offsetof(JsonValueNode, child) == 0x10, "JsonValueNode layout");
static_assert(offsetof(JsonValueNode, sibling) == 0x18, "JsonValueNode layout");
static_assert(offsetof(JsonValueNode, parent) == 0x20, "JsonValueNode layout");
