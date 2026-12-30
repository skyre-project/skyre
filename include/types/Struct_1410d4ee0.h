// Struct_1410d4ee0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410d4ee0 {
    unsigned char _pad_0[0x60];
    void* unk60;                              // 60
    int32_t dirtyEntryCount;                  // 68  // src: GUESS (confidence: medium) (count of the dirty array, new entry gets it as index)
    int32_t unk6C;                            // 6C
    unsigned char _pad_70[0x18];
    void* broadPhase;                         // 88  // src: GUESS (confidence: medium) (object with a lock used as broad phase for the entities)
    unsigned char _pad_90[0x10];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x20];
    void* unkC8;                              // C8
    void* unkD0;                              // D0
    unsigned char _pad_D8[0x60];
    uint64_t unk138;                          // 138
    unsigned char _pad_140[0x20];
    int32_t unk160;                           // 160
    int32_t unk164;                           // 164
    unsigned char _pad_168[0x270];
    int32_t unk3D8;                           // 3D8
    unsigned char _pad_3DC[0x4];
};

static_assert(sizeof(Struct_1410d4ee0) == 0x3E0, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, unk60) == 0x60, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, dirtyEntryCount) == 0x68, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, unk6C) == 0x6C, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, broadPhase) == 0x88, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, unkA0) == 0xA0, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, unkC8) == 0xC8, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, unkD0) == 0xD0, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, unk138) == 0x138, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, unk160) == 0x160, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, unk164) == 0x164, "Struct_1410d4ee0 layout");
static_assert(offsetof(Struct_1410d4ee0, unk3D8) == 0x3D8, "Struct_1410d4ee0 layout");
