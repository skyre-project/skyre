// Struct_140bcb290 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140bcb290 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    uint32_t unk20;                           // 20
    unsigned char _pad_24[0x4];
    void* jobQueue;                           // 28  // src: GUESS (confidence: medium) (passed as job queue of the multithreaded world step)
    void* threadPool;                         // 30  // src: GUESS (confidence: medium) (passed as thread pool of the multithreaded world step)
};

static_assert(sizeof(Struct_140bcb290) == 0x38, "Struct_140bcb290 layout");
static_assert(offsetof(Struct_140bcb290, unk10) == 0x10, "Struct_140bcb290 layout");
static_assert(offsetof(Struct_140bcb290, unk18) == 0x18, "Struct_140bcb290 layout");
static_assert(offsetof(Struct_140bcb290, unk20) == 0x20, "Struct_140bcb290 layout");
static_assert(offsetof(Struct_140bcb290, jobQueue) == 0x28, "Struct_140bcb290 layout");
static_assert(offsetof(Struct_140bcb290, threadPool) == 0x30, "Struct_140bcb290 layout");
