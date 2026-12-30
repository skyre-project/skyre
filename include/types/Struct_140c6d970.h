// Struct_140c6d970 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 8 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c6d970 {
    unsigned char _pad_0[0xB0];
    int32_t currentToken;                     // B0  // src: GUESS (confidence: medium) (result of the last parser advance, compared with token kinds)
    unsigned char _pad_B4[0x4];
    void* dataWorld;                          // B8  // src: GUESS (confidence: low) (looks up classes by name and wraps created data objects)
    unsigned char _pad_C0[0x78];
    int64_t unk138;                           // 138
};

static_assert(sizeof(Struct_140c6d970) == 0x140, "Struct_140c6d970 layout");
static_assert(offsetof(Struct_140c6d970, currentToken) == 0xB0, "Struct_140c6d970 layout");
static_assert(offsetof(Struct_140c6d970, dataWorld) == 0xB8, "Struct_140c6d970 layout");
static_assert(offsetof(Struct_140c6d970, unk138) == 0x138, "Struct_140c6d970 layout");
