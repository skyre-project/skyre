// Struct_140d3db60 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 11 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d3db60 {
    void* next;                               // 00  // src: GUESS (confidence: low) (first pointer of a queue entry, cleared when it is made)
    uint32_t loadType;                        // 08  // src: GUESS (confidence: medium) (bits tested to choose movie, variables, XML or style sheet loading)
    int32_t loadMethod;                       // 0C  // src: GUESS (confidence: medium) (stored from the method parameter of every load call)
    uint64_t url;                             // 10  // src: GUESS (confidence: medium) (string given to the loaders as address to load)
    uint32_t level;                           // 18  // src: GUESS (confidence: medium) (movie level looked up when no character, otherwise minus one)
    unsigned char _pad_1C[0x4];
    void* characterHandle;                    // 20  // src: GUESS (confidence: medium) (counted handle resolved to the target character)
    char isQuietOpen;                         // 28  // src: GUESS (confidence: medium) (passed as the quiet open parameter of the preload task)
    unsigned char _pad_29[0x7];
    char clipLoader;                          // 30  // src: GUESS (confidence: medium) (script value set to the movie clip loader that listens)
    unsigned char _pad_31[0x1F];
    char variablesTarget;                     // 50  // src: GUESS (confidence: medium) (script value set to the object that receives loaded variables)
    unsigned char _pad_51[0x1F];
    int32_t entryNumber;                      // 70  // src: GUESS (confidence: medium) (set from the raised queue entry counter when queued)
    unsigned char _pad_74[0x4];
    char xmlTarget;                           // 78  // src: GUESS (confidence: medium) (script value handed to the XML load task)
    unsigned char _pad_79[0x1F];
    void* xmlLoader;                          // 98  // src: GUESS (confidence: medium) (counted object handed to the XML load task)
    char cssTarget;                           // A0  // src: GUESS (confidence: medium) (script value handed to the style sheet load task)
    unsigned char _pad_A1[0x1F];
    void* cssLoader;                          // C0  // src: GUESS (confidence: medium) (counted object handed to the style sheet load task)
    char isCanceled;                          // C8  // src: GUESS (confidence: medium) (set when a newer load has the same target, stops loading)
    unsigned char _pad_C9[0x7];
};

static_assert(sizeof(Struct_140d3db60) == 0xD0, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, next) == 0x00, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, loadType) == 0x08, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, loadMethod) == 0x0C, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, url) == 0x10, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, level) == 0x18, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, characterHandle) == 0x20, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, isQuietOpen) == 0x28, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, clipLoader) == 0x30, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, variablesTarget) == 0x50, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, entryNumber) == 0x70, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, xmlTarget) == 0x78, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, xmlLoader) == 0x98, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, cssTarget) == 0xA0, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, cssLoader) == 0xC0, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, isCanceled) == 0xC8, "Struct_140d3db60 layout");
