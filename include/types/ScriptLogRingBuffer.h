// name: ScriptLogRingBuffer  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ffa6f0
// ScriptLogRingBuffer -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptLogRingBuffer {
    unsigned char _pad_0[0x18];
    uint8_t lock[8];                          // 18  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (taken with BSAutoLock over a BSSpinLock around log writes)
    void* data;                               // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    uint32_t capacity;                        // 28  std::uint32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    uint64_t readPos;                         // 30  std::uint64_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint64_t writePos;                        // 38  std::uint64_t  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_40[0x1];
    char isOpen;                              // 41  // src: GUESS (confidence: high) (set after the log file opens, cleared when the log is cycled closed)
    unsigned char _pad_42[0x6];
    uint32_t logFile;                         // 48  std::uint32_t  // src: GUESS (confidence: high) (BSSystemFile that the log is assigned to, written and flushed)
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(ScriptLogRingBuffer) == 0x50, "ScriptLogRingBuffer layout");
static_assert(offsetof(ScriptLogRingBuffer, lock) == 0x18, "ScriptLogRingBuffer layout");
static_assert(offsetof(ScriptLogRingBuffer, data) == 0x20, "ScriptLogRingBuffer layout");
static_assert(offsetof(ScriptLogRingBuffer, capacity) == 0x28, "ScriptLogRingBuffer layout");
static_assert(offsetof(ScriptLogRingBuffer, readPos) == 0x30, "ScriptLogRingBuffer layout");
static_assert(offsetof(ScriptLogRingBuffer, writePos) == 0x38, "ScriptLogRingBuffer layout");
static_assert(offsetof(ScriptLogRingBuffer, isOpen) == 0x41, "ScriptLogRingBuffer layout");
static_assert(offsetof(ScriptLogRingBuffer, logFile) == 0x48, "ScriptLogRingBuffer layout");
