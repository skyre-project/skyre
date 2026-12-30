// Struct_14147db50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14147db50 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;                              // E0
    unsigned char _pad_E8[0x8];
    unsigned char jobBuffers[48];             // F0  // src: GUESS (confidence: low) (two vectors inside the job queue, destroyed together)
    void* unk120;                             // 120
    unsigned char _pad_128[0x48];
    void* hostTextBegin;                      // 170  // src: GUESS (confidence: medium) (start of the kept host text, freed at destruction)
    void* hostTextLast;                       // 178  // src: GUESS (confidence: low) (second pointer of the host text buffer, cleared with it)
    void* hostTextEnd;                        // 180  // src: GUESS (confidence: low) (third pointer of the host text buffer, cleared with it)
    unsigned char _pad_188[0xA0];
    unsigned char connectTaskOwner[24];       // 228  // src: GUESS (confidence: low) (shared pointer inside the result of the started connect task)
    void* callback;                           // 240  // src: GUESS (confidence: medium) (clone of the caller's callback, released at destruction)
    unsigned char callbackDeleter[8];         // 248  // src: GUESS (confidence: medium) (function that is called to release the callback)
};

static_assert(sizeof(Struct_14147db50) == 0x250, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk00) == 0x00, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk18) == 0x18, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unkE0) == 0xE0, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, jobBuffers) == 0xF0, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk120) == 0x120, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, hostTextBegin) == 0x170, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, hostTextLast) == 0x178, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, hostTextEnd) == 0x180, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, connectTaskOwner) == 0x228, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, callback) == 0x240, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, callbackDeleter) == 0x248, "Struct_14147db50 layout");
