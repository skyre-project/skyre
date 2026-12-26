// BGSBodyPart -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSBodyPart.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct BGSBodyPartData;  // classhdr: method type
struct BSAutoQueuedResourceCollection;  // classhdr: method type
struct QueuedFile;  // classhdr: method type
struct BGSBodyPart {
    SKD_METHOD bool Load(TESFile* file /* src: GUESS (high) */); // sub_140389ed0
    SKD_METHOD void InitItem(BGSBodyPartData* form /* src: GUESS (medium) */); // sub_14038a300
    SKD_METHOD long long QueueModels(BSAutoQueuedResourceCollection* request /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, QueuedFile* arg4 /* src: GUESS (low) */); // sub_14038aca0
    SKD_METHOD void TestHavokLayer();                   // sub_14038aeb0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x28];
    void* model;                             // 28  // src: GUESS (confidence: medium) (TESModel object given the model path from the NAM1 chunk)
    unsigned char modelPath[0x58];           // 30  // src: GUESS (confidence: medium) (string whose length decides whether the model is queued for loading)
    void* unk88;                             // 88
    void* unk90;                             // 90
    unsigned char _pad_98[0x4];
    float unk9C;                             // 9C
    unsigned char _pad_A0[0x8];
    void* unkA8;                             // A8
    void* unkB0;                             // B0
    float unkB8;                             // B8
    unsigned char _pad_BC[0x1C];
    void* unkD8;                             // D8
    void* unkE0;                             // E0
    unsigned char _pad_E8[0x4];
    float unkEC;                             // EC
};
static_assert(offsetof(BGSBodyPart, unkEC) == 0xEC, "BGSBodyPart layout");
