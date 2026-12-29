// MenuTopic -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/MenuTopic.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct DialogueResponseEntry;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct TESTopic;  // classhdr: method type
struct TESTopicInfo;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct MenuTopic {
    SKD_METHOD DialogueResponseEntry* Construct_1405ed830(TESQuest* sourceStream /* src: GUESS (low) */, TESTopic* topic /* src: GUESS (medium) */, TESTopicInfo* animRef /* src: GUESS (low) */, TESObjectREFR* parentRec /* src: GUESS (low) */, char flagOnly /* src: GUESS (low) */); // sub_1405ed830
    SKD_METHOD void FillResponseList(TESTopic* ctx /* src: GUESS (low) */, TESTopicInfo* info /* src: GUESS (low) */, TESObjectREFR* speakerRef /* src: GUESS (low) */, char* arg5 /* src: GUESS (low) */); // sub_1405edcd0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_1405edf30

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    char* unk00;                             // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x1];                // 10
    unsigned char unk11[0x1];                // 11
    unsigned char unk12[0x6];                // 12
    unsigned char responses[0x8];            // 18  // src: GUESS (confidence: medium) (FillResponseList puts the first new dialogue response in this list head)
    void* nextResponseNode;                  // 20  // src: GUESS (confidence: medium) (FillResponseList follows it to the tail of the response list)
    uint64_t unk28;                          // 28
    void* topicInfo;                         // 30  // src: GUESS (confidence: high) (set from the TESTopicInfo argument and passed to GetResponseList)
    uint64_t unk38;                          // 38
    unsigned char _pad_40[0x8];
    uint8_t unk48;                           // 48
    unsigned char unk49[0x7];                // 49
    uint64_t unk50;                          // 50
};
static_assert(offsetof(MenuTopic, unk50) == 0x50, "MenuTopic layout");
