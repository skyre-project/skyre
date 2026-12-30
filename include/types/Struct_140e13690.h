// Struct_140e13690 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e13690 {
    int64_t handle;                           // 00  // src: GUESS (confidence: medium) (mutex or semaphore handle, waited on and closed)
    uint8_t unk08;                            // 08
    unsigned char _pad_9[0x3];
    int32_t lockCount;                        // 0C  // src: GUESS (confidence: medium) (counted up on every successful lock)
    void* unk10;                              // 10
    int64_t unk18;                            // 18
};

static_assert(sizeof(Struct_140e13690) == 0x20, "Struct_140e13690 layout");
static_assert(offsetof(Struct_140e13690, handle) == 0x00, "Struct_140e13690 layout");
static_assert(offsetof(Struct_140e13690, unk08) == 0x08, "Struct_140e13690 layout");
static_assert(offsetof(Struct_140e13690, lockCount) == 0x0C, "Struct_140e13690 layout");
static_assert(offsetof(Struct_140e13690, unk10) == 0x10, "Struct_140e13690 layout");
static_assert(offsetof(Struct_140e13690, unk18) == 0x18, "Struct_140e13690 layout");
