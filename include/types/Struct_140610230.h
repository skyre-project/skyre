// Struct_140610230 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1406109e0;

struct Struct_140610230 {
    unsigned char _pad_0[0x8];
    Struct_1406109e0* ownedContentNames;      // 08  (retail code: Struct_1406109e0)  // src: GUESS (confidence: medium) (array of names of installed content, searched for a name)
    unsigned char _pad_10[0x8];
    uint32_t ownedContentCount;               // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of installed content names, loop limit)
    unsigned char _pad_1C[0x4];
    void* awaitedName;                        // 20  // src: GUESS (confidence: medium) (string of the content name being waited for)
    uint16_t awaitedNameLength;               // 28  std::uint16_t  // src: GUESS (confidence: medium) (string length, not zero means something is awaited)
    uint16_t unk2A;                           // 2A  std::uint16_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_2C[0x4];
    uint8_t callbackStorage[56];              // 30  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 3 sites in 3 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (inline storage of the callback, compared with its address)
    void* callback;                           // 68  // src: GUESS (confidence: medium) (function object called when the awaited content arrives)
    float expireTime;                         // 70  // src: GUESS (confidence: medium) (seconds compared with the timer, minus one means none)
    unsigned char _pad_74[0x4];
    uint8_t timer[8];                         // 78  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (embedded timer updated each frame)
    int64_t unk80;                            // 80  std::int64_t
    unsigned char _pad_88[0x10];
    uint32_t elapsedMilliseconds;             // 98  std::uint32_t  // src: GUESS (confidence: medium) (timer total, scaled by a thousandth to seconds)
    unsigned char _pad_9C[0x4];
};

static_assert(sizeof(Struct_140610230) == 0xA0, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, ownedContentNames) == 0x08, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, ownedContentCount) == 0x18, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, awaitedName) == 0x20, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, awaitedNameLength) == 0x28, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, unk2A) == 0x2A, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, callbackStorage) == 0x30, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, callback) == 0x68, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, expireTime) == 0x70, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, timer) == 0x78, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, unk80) == 0x80, "Struct_140610230 layout");
static_assert(offsetof(Struct_140610230, elapsedMilliseconds) == 0x98, "Struct_140610230 layout");
