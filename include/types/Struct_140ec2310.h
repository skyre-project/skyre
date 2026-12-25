// Struct_140ec2310 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec2310 {
    unsigned char _pad_0[0x8];
    void* buffer;                             // 08  // src: FO4_PDB (confidence: medium) BSStorageDefs::StreamBuffer::Buffer (old: unk08)
    void* head;                               // 10  // src: FO4_PDB (confidence: high) BSStorageDefs::StreamBuffer::pHead (old: unk10)
};

static_assert(sizeof(Struct_140ec2310) == 0x18, "Struct_140ec2310 layout");
static_assert(offsetof(Struct_140ec2310, buffer) == 0x08, "Struct_140ec2310 layout");
static_assert(offsetof(Struct_140ec2310, head) == 0x10, "Struct_140ec2310 layout");
