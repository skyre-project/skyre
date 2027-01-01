// BNETRequester -- BNETRequester: sends the requests of the game to Bethesda.net and collects the answers.
// src: EXE (confidence: medium) (the run-time type names of its answers are BNETRequester::IntRequestResponse and others)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct BNETRequester {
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

static_assert(sizeof(BNETRequester) == 0x90, "BNETRequester layout");
static_assert(offsetof(BNETRequester, pendingRequests) == 0x08, "BNETRequester layout");
static_assert(offsetof(BNETRequester, unk40) == 0x40, "BNETRequester layout");
static_assert(offsetof(BNETRequester, responseQueue) == 0x48, "BNETRequester layout");
static_assert(offsetof(BNETRequester, unk78) == 0x78, "BNETRequester layout");
static_assert(offsetof(BNETRequester, activeRequestName) == 0x80, "BNETRequester layout");
static_assert(offsetof(BNETRequester, unk88) == 0x88, "BNETRequester layout");
