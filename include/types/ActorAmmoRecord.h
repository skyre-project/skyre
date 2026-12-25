// name: ActorAmmoRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402355e0
// ActorAmmoRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ActorAmmoRecord {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(ActorAmmoRecord) == 0x18, "ActorAmmoRecord layout");
static_assert(offsetof(ActorAmmoRecord, unk00) == 0x00, "ActorAmmoRecord layout");
static_assert(offsetof(ActorAmmoRecord, unk08) == 0x08, "ActorAmmoRecord layout");
static_assert(offsetof(ActorAmmoRecord, unk10) == 0x10, "ActorAmmoRecord layout");
