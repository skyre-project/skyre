// name: DialogueSpeakerRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405edf10
// DialogueSpeakerRecord -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct DialogueSoundQueueNode;
struct Struct_1405efe90;

struct DialogueSpeakerRecord {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_20[0x10];
    Struct_1405efe90* topicInfo;              // 30  (retail code: Struct_1405efe90)  // src: GUESS (confidence: medium) (assigned to the manager's rootTopicInfo and its flags are tested)
    void* topic;                              // 38  // src: GUESS (confidence: high) (passed to SetSayToTopic and used to create the dialogue item)
    DialogueSoundQueueNode* topicRecord;      // 40  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    unsigned char _pad_48[0x8];
    void* unk50;                              // 50
};

static_assert(sizeof(DialogueSpeakerRecord) == 0x58, "DialogueSpeakerRecord layout");
static_assert(offsetof(DialogueSpeakerRecord, unk18) == 0x18, "DialogueSpeakerRecord layout");
static_assert(offsetof(DialogueSpeakerRecord, topicInfo) == 0x30, "DialogueSpeakerRecord layout");
static_assert(offsetof(DialogueSpeakerRecord, topic) == 0x38, "DialogueSpeakerRecord layout");
static_assert(offsetof(DialogueSpeakerRecord, topicRecord) == 0x40, "DialogueSpeakerRecord layout");
static_assert(offsetof(DialogueSpeakerRecord, unk50) == 0x50, "DialogueSpeakerRecord layout");
