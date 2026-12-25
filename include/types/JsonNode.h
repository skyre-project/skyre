// name: JsonNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140a7e4d0
// JsonNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct JsonNode {
    JsonNode* child;                          // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    JsonNode* sibling;                        // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    JsonNode* parent;                         // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint16_t valueType;                       // 18  std::uint16_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(JsonNode) == 0x20, "JsonNode layout");
static_assert(offsetof(JsonNode, child) == 0x00, "JsonNode layout");
static_assert(offsetof(JsonNode, sibling) == 0x08, "JsonNode layout");
static_assert(offsetof(JsonNode, parent) == 0x10, "JsonNode layout");
static_assert(offsetof(JsonNode, valueType) == 0x18, "JsonNode layout");
