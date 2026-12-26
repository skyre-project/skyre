// name: DialogueResponseEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405ef2f0
// DialogueResponseEntry -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DialogueResponseEntry {
    void* unk00;                              // 00
    int32_t formId;                           // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint8_t unk10;                            // 10  std::uint8_t
    uint8_t unk11;                            // 11  std::uint8_t
    uint8_t unk12;                            // 12  std::uint8_t
    unsigned char _pad_13[0x5];
    void* responses;                          // 18  // src: GUESS (confidence: high) (Head of the list the constructor fills with a DialogueResponse per response text)
    void* nextResponseNode;                   // 20  // src: GUESS (confidence: medium) (next link of the response list headed at 0x18, walked to find the tail)
    void* parentQuest;                        // 28  // src: GUESS (confidence: high) (constructor stores its TESQuest argument; reused when the line is copied)
    void* parentTopicInfo;                    // 30  // src: GUESS (confidence: high) (constructor stores its TESTopicInfo argument and reads the responses from it)
    void* unk38;                              // 38
    void* currentResponse;                    // 40  // src: GUESS (confidence: medium) (Set to the head of the response list; PlayNext code reads the response through it)
    uint8_t flags;                            // 48  std::uint8_t  // src: GUESS (confidence: medium) +0x48 (old: unk48)
    uint8_t isNeverSaid;                      // 49  std::uint8_t  // src: GUESS (confidence: medium) (set to the inverse of the topic info saidOnce flag)
    uint8_t unk4A;                            // 4A  std::uint8_t
    unsigned char _pad_4B[0x5];
    void* topic;                              // 50  // src: GUESS (confidence: medium) (Constructor stores its TESTopic argument; CreateMenuTopic reads the topic subtype)
};

static_assert(sizeof(DialogueResponseEntry) == 0x58, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, unk00) == 0x00, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, formId) == 0x08, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, unk10) == 0x10, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, unk11) == 0x11, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, unk12) == 0x12, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, responses) == 0x18, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, nextResponseNode) == 0x20, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, parentQuest) == 0x28, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, parentTopicInfo) == 0x30, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, unk38) == 0x38, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, currentResponse) == 0x40, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, flags) == 0x48, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, isNeverSaid) == 0x49, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, unk4A) == 0x4A, "DialogueResponseEntry layout");
static_assert(offsetof(DialogueResponseEntry, topic) == 0x50, "DialogueResponseEntry layout");
