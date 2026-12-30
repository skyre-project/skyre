// Struct_14134b2f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 14 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 14 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14134b2f0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[4208];           // 21FB8  // src: GUESS (confidence: medium) (embedded writer that builds the request body)
    unsigned long long callback;              // 23028  // src: GUESS (confidence: medium) (taken over from the callback argument)
    unsigned long long callbackDeleter;       // 23030  // src: GUESS (confidence: low) (second half of the callback pair, its reference block)
    unsigned long long unk23038;              // 23038
};

static_assert(sizeof(Struct_14134b2f0) == 0x23040, "Struct_14134b2f0 layout");
static_assert(offsetof(Struct_14134b2f0, unk00) == 0x00, "Struct_14134b2f0 layout");
static_assert(offsetof(Struct_14134b2f0, jsonWriter) == 0x21FB8, "Struct_14134b2f0 layout");
static_assert(offsetof(Struct_14134b2f0, callback) == 0x23028, "Struct_14134b2f0 layout");
static_assert(offsetof(Struct_14134b2f0, callbackDeleter) == 0x23030, "Struct_14134b2f0 layout");
static_assert(offsetof(Struct_14134b2f0, unk23038) == 0x23038, "Struct_14134b2f0 layout");
