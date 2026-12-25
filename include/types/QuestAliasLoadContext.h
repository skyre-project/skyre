// name: QuestAliasLoadContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403d5ef0
// QuestAliasLoadContext -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct QuestAliasLoadContext {
    int32_t aliasId;                          // 00  std::int32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int32_t aliasFlags;                       // 04  std::int32_t  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    unsigned char _pad_8[0x8];
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    int64_t unk20;                            // 20  std::int64_t
    int64_t unk28;                            // 28  std::int64_t
    int64_t unk30;                            // 30  std::int64_t
};

static_assert(sizeof(QuestAliasLoadContext) == 0x38, "QuestAliasLoadContext layout");
static_assert(offsetof(QuestAliasLoadContext, aliasId) == 0x00, "QuestAliasLoadContext layout");
static_assert(offsetof(QuestAliasLoadContext, aliasFlags) == 0x04, "QuestAliasLoadContext layout");
static_assert(offsetof(QuestAliasLoadContext, unk10) == 0x10, "QuestAliasLoadContext layout");
static_assert(offsetof(QuestAliasLoadContext, unk18) == 0x18, "QuestAliasLoadContext layout");
static_assert(offsetof(QuestAliasLoadContext, unk20) == 0x20, "QuestAliasLoadContext layout");
static_assert(offsetof(QuestAliasLoadContext, unk28) == 0x28, "QuestAliasLoadContext layout");
static_assert(offsetof(QuestAliasLoadContext, unk30) == 0x30, "QuestAliasLoadContext layout");
