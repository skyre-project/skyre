// name: DialogueResponseNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405ee800
// DialogueResponseNode -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DialogueResponseNode {
    DialogueResponseNode* parent;             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    char unk10;                               // 10
    unsigned char _pad_11[0x17];
    void* unk28;                              // 28
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
    unsigned char _pad_48[0x1];
    uint8_t unk49;                            // 49  std::uint8_t
    uint8_t unk4A;                            // 4A  std::uint8_t
    unsigned char _pad_4B[0x5];
    void* topic;                              // 50  // src: GUESS (confidence: medium) (read as TESTopic for its subtype and to create the dialogue item)
};

static_assert(sizeof(DialogueResponseNode) == 0x58, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, parent) == 0x00, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, unk08) == 0x08, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, unk10) == 0x10, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, unk28) == 0x28, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, unk30) == 0x30, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, unk40) == 0x40, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, unk49) == 0x49, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, unk4A) == 0x4A, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, topic) == 0x50, "DialogueResponseNode layout");
