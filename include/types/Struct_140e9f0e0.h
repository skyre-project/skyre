// Struct_140e9f0e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e9f0e0 {
    void* next;                               // 00  // src: GUESS (confidence: medium) (list link, relinked to the list head on use)
    void* prev;                               // 08  // src: GUESS (confidence: medium) (back link, set to the address of the list root)
    unsigned char _pad_10[0x30];
    uint16_t unk40;                           // 40
    unsigned char _pad_42[0x6];
};

static_assert(sizeof(Struct_140e9f0e0) == 0x48, "Struct_140e9f0e0 layout");
static_assert(offsetof(Struct_140e9f0e0, next) == 0x00, "Struct_140e9f0e0 layout");
static_assert(offsetof(Struct_140e9f0e0, prev) == 0x08, "Struct_140e9f0e0 layout");
static_assert(offsetof(Struct_140e9f0e0, unk40) == 0x40, "Struct_140e9f0e0 layout");
