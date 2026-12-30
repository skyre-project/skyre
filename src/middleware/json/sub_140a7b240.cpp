// name: Json::Features_ListHead_Construct  // src: GUESS (confidence: low) (Constructs a two-node list container at a1 and copies a double and an int from a2; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs a two-node list container at a1 and copies a double and an int from a2; returns a1.
#include <intrin.h>

namespace {
// Struct_140a7b240_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a7b240_a1_2 {
    unsigned char _pad_0[0xBC];
    unsigned char features[0x4];  // BC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7b240_a1_2) == 0xC0, "Struct_140a7b240_a1_2 layout");
}

namespace {
// Struct_140a7b240_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b240_a1 {
    void* containerProxy;                        // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0xF];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0xF];
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned char _pad_B8[0xC];
    unsigned int unkC4;                 // C4
    unsigned char unkC8;                // C8
    unsigned char _pad_C9[0x7];
};
static_assert(sizeof(Struct_140a7b240_a1) == 0xD0, "Struct_140a7b240_a1 layout");
}

namespace {
// Struct_140a7b240_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b240_a2 {
    double features;                       // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7b240_a2) == 0x10, "Struct_140a7b240_a2 layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0

extern "C" void* sub_140a7b240(Struct_140a7b240_a1* jsonDoc /* src: GUESS (medium) */, Struct_140a7b240_a2* featuresParam /* src: GUESS (medium) */) {
    Struct_140a7b240_a1* json = jsonDoc;
    Struct_140a7b240_a2* features = featuresParam;
    json->containerProxy = 0;
    json->unk08 = 0;
    json->unk10 = 0;
    json->unk18 = 0;
    json->unk20 = 0;
    void* memory = MemoryManager_Allocate_0b9f0(0x10);
    json->containerProxy = memory;
    _mm_storeu_ps((float*)memory, _mm_setzero_ps());
    *(void**)json->containerProxy = json;
    json->unk28 = 0;
    json->unk30 = 0;
    json->unk38 = 0;
    json->unk40 = 0;
    json->unk48 = 0;
    void* unk28 = MemoryManager_Allocate_0b9f0(0x10);
    json->unk28 = unk28;
    _mm_storeu_ps((float*)unk28, _mm_setzero_ps());
    *(void**)json->unk28 = &json->unk28;
    json->unk60 = 0;
    json->unk68 = 0xF;
    json->unk50 = 0;
    json->unk70 = 0;
    json->unk78 = 0;
    json->unk80 = 0;
    json->unk88 = 0;
    json->unk90 = 0;
    json->unkA8 = 0;
    json->unkB0 = 0xF;
    json->unk98 = 0;
    *(double*)((Struct_140a7b240_a1_2*)json)->features = features->features;
    json->unkC4 = features->unk08;
    json->unkC8 = 0;
    return json;
}
