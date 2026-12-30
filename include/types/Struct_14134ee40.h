// Struct_14134ee40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14134ee40 {
    unsigned char _pad_0[0x98];
    int httpStatus;                           // 98  // src: GUESS (confidence: medium) (status of the answer)
    int errorCode;                            // 9C  // src: GUESS (confidence: medium) (code of the answer)
    unsigned char errorMessage[8];            // A0  // src: GUESS (confidence: medium) (fixed text that gets the unescaped error message)
    unsigned long long errorMessageLength;    // A8  // src: GUESS (confidence: medium) (length of the error message text)
    char errorMessageText;                    // B0  // src: GUESS (confidence: medium) (characters of the error message)
    unsigned char _pad_B1[0x1FF];
    unsigned char errorDetails[8];            // 2B0  // src: GUESS (confidence: low) (second fixed text, always written empty here)
    unsigned long long errorDetailsLength;    // 2B8  // src: GUESS (confidence: low) (length of the second text)
    char errorDetailsText;                    // 2C0  // src: GUESS (confidence: low) (characters of the second text)
    unsigned char _pad_2C1[0x7];
};

static_assert(sizeof(Struct_14134ee40) == 0x2C8, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, httpStatus) == 0x98, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, errorCode) == 0x9C, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, errorMessage) == 0xA0, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, errorMessageLength) == 0xA8, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, errorMessageText) == 0xB0, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, errorDetails) == 0x2B0, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, errorDetailsLength) == 0x2B8, "Struct_14134ee40 layout");
static_assert(offsetof(Struct_14134ee40, errorDetailsText) == 0x2C0, "Struct_14134ee40 layout");
