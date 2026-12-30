// Struct_14147dd00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14147dd00 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    unsigned char _pad_20[0x50];
    unsigned char socketBuffer[4136];         // 70  // src: GUESS (confidence: low) (embedded buffer closed on destruction of the send operation)
    void* callback;                           // 1098  // src: GUESS (confidence: medium) (copy of the completion callback, freed through the function after it)
    unsigned char callbackDeleter[24];        // 10A0  // src: GUESS (confidence: medium) (function called with the callback to free it)
    unsigned char pendingOperation[8];        // 10B8  // src: GUESS (confidence: low) (shared reference of the running socket operation, released first)
};

static_assert(sizeof(Struct_14147dd00) == 0x10C0, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, unk00) == 0x00, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, unk18) == 0x18, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, socketBuffer) == 0x70, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, callback) == 0x1098, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, callbackDeleter) == 0x10A0, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, pendingOperation) == 0x10B8, "Struct_14147dd00 layout");
