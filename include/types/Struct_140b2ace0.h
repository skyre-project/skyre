// Struct_140b2ace0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkReferencedObject;

struct Struct_140b2ace0 {
    unsigned char _pad_0[0x98];
    void* unk98;                              // 98
    void* unkA0;                              // A0
    hkReferencedObject* unkA8;                // A8
};

static_assert(sizeof(Struct_140b2ace0) == 0xB0, "Struct_140b2ace0 layout");
static_assert(offsetof(Struct_140b2ace0, unk98) == 0x98, "Struct_140b2ace0 layout");
static_assert(offsetof(Struct_140b2ace0, unkA0) == 0xA0, "Struct_140b2ace0 layout");
static_assert(offsetof(Struct_140b2ace0, unkA8) == 0xA8, "Struct_140b2ace0 layout");
