// Struct_14127e350 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 14 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 14 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14127e350 {
    void* unk00;                              // 00
    void* function;                           // 08  // src: GUESS (confidence: medium) (copied function object, the thing the callback will call)
    void* functionDeleter;                    // 10  // src: GUESS (confidence: medium) (second half of the copied function pair, releases it)
    unsigned char functionBuffer[96];         // 18  // src: GUESS (confidence: medium) (storage of fixed size handed to the function's copy routine)
    long long operationId;                    // 78  // src: GUESS (confidence: medium) (starts at minus one, copied over; start of the callback parameters)
    long long answer;                         // 80  // src: GUESS (confidence: medium) (answer still to come, set to null when the callback is made)
    long long answerDeleter;                  // 88  // src: GUESS (confidence: medium) (deleter of the answer, null while there is none)
    long long error;                          // 90  // src: GUESS (confidence: medium) (error part of the callback parameters, zero at start)
    long long responseStatus;                 // 98  // src: GUESS (confidence: medium) (status and code of the web answer, both minus one at start)
    unsigned char _pad_A0[0x8];
    long long serverMessageLength;            // A8  // src: GUESS (confidence: medium) (length of the server message text, cleared at start)
    unsigned char serverMessage;              // B0  // src: GUESS (confidence: medium) (first character of the server message, cleared at start)
    unsigned char _pad_B1[0x207];
    long long additionalInfoLength;           // 2B8  // src: GUESS (confidence: medium) (length of the additional information text, cleared at start)
    unsigned char additionalInfo;             // 2C0  // src: GUESS (confidence: medium) (first character of the additional information, cleared at start)
    unsigned char _pad_2C1[0x1FF];
    long long userData;                       // 4C0  // src: GUESS (confidence: medium) (last callback parameter, copied over from the original callback)
    unsigned char hasAnswer;                  // 4C8  // src: GUESS (confidence: medium) (false when made, stands after the callback parameters)
    unsigned char _pad_4C9[0x7];
};

static_assert(sizeof(Struct_14127e350) == 0x4D0, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, unk00) == 0x00, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, function) == 0x08, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, functionDeleter) == 0x10, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, functionBuffer) == 0x18, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, operationId) == 0x78, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, answer) == 0x80, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, answerDeleter) == 0x88, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, error) == 0x90, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, responseStatus) == 0x98, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, serverMessageLength) == 0xA8, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, serverMessage) == 0xB0, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, additionalInfoLength) == 0x2B8, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, additionalInfo) == 0x2C0, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, userData) == 0x4C0, "Struct_14127e350 layout");
static_assert(offsetof(Struct_14127e350, hasAnswer) == 0x4C8, "Struct_14127e350 layout");
