// Struct_1405f3c30 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1405f3c30 {
    unsigned char _pad_0[0x8];
    void* pendingRequests;                    // 08  // src: GUESS (confidence: medium) (request list new requests are added to)
    unsigned char _pad_10[0x30];
    uint32_t unk40;                           // 40
    unsigned char _pad_44[0x4];
    void* responseQueue;                      // 48  // src: GUESS (confidence: medium) (queue the finished responses are put into)
    unsigned char _pad_50[0x28];
    int64_t unk78;                            // 78
    void* activeRequestName;                  // 80  // src: GUESS (confidence: medium) (text set to the source name of the running request)
    uint32_t unk88;                           // 88
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_1405f3c30) == 0x90, "Struct_1405f3c30 layout");
static_assert(offsetof(Struct_1405f3c30, pendingRequests) == 0x08, "Struct_1405f3c30 layout");
static_assert(offsetof(Struct_1405f3c30, unk40) == 0x40, "Struct_1405f3c30 layout");
static_assert(offsetof(Struct_1405f3c30, responseQueue) == 0x48, "Struct_1405f3c30 layout");
static_assert(offsetof(Struct_1405f3c30, unk78) == 0x78, "Struct_1405f3c30 layout");
static_assert(offsetof(Struct_1405f3c30, activeRequestName) == 0x80, "Struct_1405f3c30 layout");
static_assert(offsetof(Struct_1405f3c30, unk88) == 0x88, "Struct_1405f3c30 layout");
