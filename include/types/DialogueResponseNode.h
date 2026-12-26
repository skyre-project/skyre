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
    uint16_t textLength;                      // 08  std::uint16_t  // src: GUESS (confidence: high) (length of the topic text, 0xFFFF means measure the string)
    unsigned char _pad_A[0x6];
    char hasLinkedTopics;                     // 10  // src: GUESS (confidence: medium) (set when the topic info has a linked list, then it becomes the root topic info)
    unsigned char _pad_11[0x17];
    void* unk28;                              // 28
    void* topicInfo;                          // 30  // src: GUESS (confidence: high) (the constructor stores the TESTopicInfo argument here)
    unsigned char _pad_38[0x8];
    void* currentResponse;                    // 40  // src: GUESS (confidence: medium) (points to the response list head; its entry decides if dialogue advances)
    unsigned char _pad_48[0x1];
    uint8_t isNewTopic;                       // 49  std::uint8_t  // src: GUESS (confidence: high) (set when the topic info has not been said, sent to the dialogue menu list)
    uint8_t isHidden;                         // 4A  std::uint8_t  // src: GUESS (confidence: medium) (ShowTopicList leaves out entries that have it set)
    unsigned char _pad_4B[0x5];
    void* topic;                              // 50  // src: GUESS (confidence: medium) (read as TESTopic for its subtype and to create the dialogue item)
};

static_assert(sizeof(DialogueResponseNode) == 0x58, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, parent) == 0x00, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, textLength) == 0x08, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, hasLinkedTopics) == 0x10, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, unk28) == 0x28, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, topicInfo) == 0x30, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, currentResponse) == 0x40, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, isNewTopic) == 0x49, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, isHidden) == 0x4A, "DialogueResponseNode layout");
static_assert(offsetof(DialogueResponseNode, topic) == 0x50, "DialogueResponseNode layout");
