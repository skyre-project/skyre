// name: DialogueSoundQueueNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402e02d0
// DialogueSoundQueueNode -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 8 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DialogueSoundQueueNode {
    DialogueSoundQueueNode* response;         // 00  // src: GUESS (confidence: low) (current response whose text is shown as subtitle)
    DialogueSoundQueueNode* nextNode;         // 08  // src: GUESS (confidence: medium) (followed to drop the head node of the speaker's topic list)
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    void* unk18;                              // 18
    int64_t unk20;                            // 20  std::int64_t
    int64_t unk28;                            // 28  std::int64_t
    void* unk30;                              // 30
    uint8_t unk38;                            // 38  std::uint8_t
    unsigned char _pad_39[0x7];
};

static_assert(sizeof(DialogueSoundQueueNode) == 0x40, "DialogueSoundQueueNode layout");
static_assert(offsetof(DialogueSoundQueueNode, response) == 0x00, "DialogueSoundQueueNode layout");
static_assert(offsetof(DialogueSoundQueueNode, nextNode) == 0x08, "DialogueSoundQueueNode layout");
static_assert(offsetof(DialogueSoundQueueNode, unk10) == 0x10, "DialogueSoundQueueNode layout");
static_assert(offsetof(DialogueSoundQueueNode, unk14) == 0x14, "DialogueSoundQueueNode layout");
static_assert(offsetof(DialogueSoundQueueNode, unk18) == 0x18, "DialogueSoundQueueNode layout");
static_assert(offsetof(DialogueSoundQueueNode, unk20) == 0x20, "DialogueSoundQueueNode layout");
static_assert(offsetof(DialogueSoundQueueNode, unk28) == 0x28, "DialogueSoundQueueNode layout");
static_assert(offsetof(DialogueSoundQueueNode, unk30) == 0x30, "DialogueSoundQueueNode layout");
static_assert(offsetof(DialogueSoundQueueNode, unk38) == 0x38, "DialogueSoundQueueNode layout");
