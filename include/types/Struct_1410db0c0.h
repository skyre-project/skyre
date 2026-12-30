// Struct_1410db0c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 7 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410db0c0 {
    uint8_t unk00;                            // 00
    unsigned char _pad_1[0xF];
    uint16_t unk10;                           // 10
    unsigned char _pad_12[0x6];
    void* island;                             // 18  // src: GUESS (confidence: medium) (simulation island the job works on)
    void* taskHeader;                         // 20  // src: GUESS (confidence: medium) (shared header with counters and accumulators of the task)
    void* threadStructure;                    // 28  // src: GUESS (confidence: medium) (per thread solver data, first argument of every job)
    void* unk30;                              // 30
    uint16_t unk38;                           // 38
    uint16_t unk3A;                           // 3A
    unsigned char _pad_3C[0x4];
    char unk40;                               // 40
    unsigned char _pad_41[0x1F];
    uint64_t unk60;                           // 60
};

static_assert(sizeof(Struct_1410db0c0) == 0x68, "Struct_1410db0c0 layout");
static_assert(offsetof(Struct_1410db0c0, unk00) == 0x00, "Struct_1410db0c0 layout");
static_assert(offsetof(Struct_1410db0c0, unk10) == 0x10, "Struct_1410db0c0 layout");
static_assert(offsetof(Struct_1410db0c0, island) == 0x18, "Struct_1410db0c0 layout");
static_assert(offsetof(Struct_1410db0c0, taskHeader) == 0x20, "Struct_1410db0c0 layout");
static_assert(offsetof(Struct_1410db0c0, threadStructure) == 0x28, "Struct_1410db0c0 layout");
static_assert(offsetof(Struct_1410db0c0, unk30) == 0x30, "Struct_1410db0c0 layout");
static_assert(offsetof(Struct_1410db0c0, unk38) == 0x38, "Struct_1410db0c0 layout");
static_assert(offsetof(Struct_1410db0c0, unk3A) == 0x3A, "Struct_1410db0c0 layout");
static_assert(offsetof(Struct_1410db0c0, unk40) == 0x40, "Struct_1410db0c0 layout");
static_assert(offsetof(Struct_1410db0c0, unk60) == 0x60, "Struct_1410db0c0 layout");
