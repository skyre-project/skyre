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
    clib::BSTScatterTable formIDToIndex;      // 00  src: GUESS (confidence: high) (bucket array AddFormID probes by hashed form ID to get the stored index)
    clib::BSTScatterTable indexToFormID;      // 30  src: GUESS (confidence: high) (entry array of the reverse table that receives index to form ID pairs)
    int32_t nextIndex;                        // 60  std::int32_t  // src: GUESS (confidence: high) (taken as the new index for an unknown form ID and then incremented)
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(FormIdNumericIndex) == 0x68, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, formIDToIndex.capacity) == 0x0C, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, formIDToIndex.good) == 0x14, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, formIDToIndex.sentinel) == 0x18, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, formIDToIndex.entries) == 0x28, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, indexToFormID.capacity) == 0x3C, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, indexToFormID.good) == 0x44, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, indexToFormID.entries) == 0x58, "FormIdNumericIndex layout");
static_assert(offsetof(FormIdNumericIndex, nextIndex) == 0x60, "FormIdNumericIndex layout");
