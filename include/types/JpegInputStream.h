// name: JpegInputStream  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405a2c10
// JpegInputStream -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct JpegInputStream {
    unsigned char _pad_0[0x10];
    void* readCallback;                       // 10  // src: GUESS (confidence: high) (called with user data, buffer and size to refill input; returns bytes read)
    unsigned char _pad_18[0x8];
    void* eofCallback;                        // 20  // src: GUESS (confidence: medium) (asked with user data whether input is exhausted before decoding continues)
    void* userData;                           // 28  // src: GUESS (confidence: high) (passed as first argument to the read and end-of-file callbacks)
    int32_t bufferPos;                        // 30  std::int32_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint32_t unk34;                           // 34  std::uint32_t
    uint8_t inputBuffer[128];                 // 38  std::uint8_t [0x80]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (the read callback refills it and the read pointer is set to it)
    void* buffer;                             // B8  // src: GUESS (confidence: medium) +0xB8 (old: unkB8)
    void* source;                             // C0  // src: GUESS (confidence: medium) +0xC0 (old: unkC0)
};

static_assert(sizeof(JpegInputStream) == 0xC8, "JpegInputStream layout");
static_assert(offsetof(JpegInputStream, readCallback) == 0x10, "JpegInputStream layout");
static_assert(offsetof(JpegInputStream, eofCallback) == 0x20, "JpegInputStream layout");
static_assert(offsetof(JpegInputStream, userData) == 0x28, "JpegInputStream layout");
static_assert(offsetof(JpegInputStream, bufferPos) == 0x30, "JpegInputStream layout");
static_assert(offsetof(JpegInputStream, unk34) == 0x34, "JpegInputStream layout");
static_assert(offsetof(JpegInputStream, inputBuffer) == 0x38, "JpegInputStream layout");
static_assert(offsetof(JpegInputStream, buffer) == 0xB8, "JpegInputStream layout");
static_assert(offsetof(JpegInputStream, source) == 0xC0, "JpegInputStream layout");
