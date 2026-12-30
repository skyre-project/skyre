// Struct_140605670 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MessageBoxData;

struct Struct_140605670 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[56];                        // 08  std::uint8_t [0x38]
    void* finishedCallback;                   // 40  // src: GUESS (confidence: medium) (called with the result when everything is done)
    uint8_t itemCallbackStorage[56];          // 48  std::uint8_t [0x38]  // src: GUESS (confidence: medium) (inline room for the callable that runs per download)
    void* itemCallback;                       // 80  // src: GUESS (confidence: medium) (called after each finished download)
    MessageBoxData* messageBox;               // 88  (retail code: MessageBoxData)  // src: GUESS (confidence: medium) (message box shown while downloading, cleared at the end)
    uint64_t finishedCount;                   // 90  std::uint64_t  // src: GUESS (confidence: medium) (raised by one for each reported download)
    uint32_t failedCount;                     // 98  std::uint32_t  // src: GUESS (confidence: low) (a value above zero makes the final state an error)
    unsigned char _pad_9C[0x4];
    uint64_t unkA0;                           // A0  std::uint64_t
    uint8_t unkA8[16];                        // A8  std::uint8_t [0x10]
    uint8_t unkB8[8];                         // B8  std::uint8_t [0x8]
    uint8_t isTextTranslated;                 // C0  std::uint8_t  // src: GUESS (confidence: medium) (collects the results of the text translations, checked before repeating)
    unsigned char _pad_C1[0x7];
};

static_assert(sizeof(Struct_140605670) == 0xC8, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unk08) == 0x08, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, finishedCallback) == 0x40, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, itemCallbackStorage) == 0x48, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, itemCallback) == 0x80, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, messageBox) == 0x88, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, finishedCount) == 0x90, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, failedCount) == 0x98, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unkA0) == 0xA0, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unkA8) == 0xA8, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unkB8) == 0xB8, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, isTextTranslated) == 0xC0, "Struct_140605670 layout");
