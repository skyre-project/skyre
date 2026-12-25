// name: ActorEquipCache  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406de040
// ActorEquipCache -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ActorEquipCache {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    char unk20;                               // 20
    unsigned char _pad_21[0x3];
    char unk24;                               // 24
    unsigned char _pad_25[0x3];
};

static_assert(sizeof(ActorEquipCache) == 0x28, "ActorEquipCache layout");
static_assert(offsetof(ActorEquipCache, unk00) == 0x00, "ActorEquipCache layout");
static_assert(offsetof(ActorEquipCache, unk10) == 0x10, "ActorEquipCache layout");
static_assert(offsetof(ActorEquipCache, unk18) == 0x18, "ActorEquipCache layout");
static_assert(offsetof(ActorEquipCache, unk20) == 0x20, "ActorEquipCache layout");
static_assert(offsetof(ActorEquipCache, unk24) == 0x24, "ActorEquipCache layout");
