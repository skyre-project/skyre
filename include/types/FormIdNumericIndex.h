// name: FormIdNumericIndex  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140614b70
// FormIdNumericIndex -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct FormIdNumericIndex {
    unsigned char _pad_0[0xC];
    int32_t formIDToIndexCapacity;            // 0C  std::int32_t  // src: GUESS (confidence: high) (bucket count used as the hash mask for the form ID table)
    unsigned char _pad_10[0x4];
    int32_t unk14;                            // 14  std::int32_t
    void* formIDToIndexSentinel;              // 18  // src: GUESS (confidence: high) (chain end marker while probing the form ID to index table)
    unsigned char _pad_20[0x8];
    void* formIDToIndexEntries;               // 28  // src: GUESS (confidence: high) (bucket array AddFormID probes by hashed form ID to get the stored index)
    unsigned char _pad_30[0xC];
    int32_t indexToFormIDCapacity;            // 3C  std::int32_t  // src: GUESS (confidence: high) (bucket count looped over when the reverse table is cleared)
    unsigned char _pad_40[0x4];
    int32_t unk44;                            // 44  std::int32_t
    unsigned char _pad_48[0x10];
    void* indexToFormIDEntries;               // 58  // src: GUESS (confidence: high) (entry array of the reverse table that receives index to form ID pairs)
    int32_t nextIndex;                        // 60  std::int32_t  // src: GUESS (confidence: high) (taken as the new index for an unknown form ID and then incremented)
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(FormIdNumericIndex) == 0x68, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, formIDToIndexCapacity) == 0x0C, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, unk14) == 0x14, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, formIDToIndexSentinel) == 0x18, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, formIDToIndexEntries) == 0x28, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, indexToFormIDCapacity) == 0x3C, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, unk44) == 0x44, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, indexToFormIDEntries) == 0x58, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, nextIndex) == 0x60, "FormIdNumericIndex layout");
