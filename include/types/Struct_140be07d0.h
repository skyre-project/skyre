// Struct_140be07d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140be07d0 {
    int64_t unk00;                            // 00
    int64_t next;                             // 08  // src: GUESS (confidence: medium) (followed to the next node of the hash chain)
    int64_t key;                              // 10  // src: GUESS (confidence: medium) (compared with the key searched for)
    unsigned char _pad_18[0x2E8];
    int64_t unk300;                           // 300
};

static_assert(sizeof(Struct_140be07d0) == 0x308, "Struct_140be07d0 layout");
static_assert(offsetof(Struct_140be07d0, unk00) == 0x00, "Struct_140be07d0 layout");
static_assert(offsetof(Struct_140be07d0, next) == 0x08, "Struct_140be07d0 layout");
static_assert(offsetof(Struct_140be07d0, key) == 0x10, "Struct_140be07d0 layout");
static_assert(offsetof(Struct_140be07d0, unk300) == 0x300, "Struct_140be07d0 layout");
