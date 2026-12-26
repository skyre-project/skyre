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
    void* extraList;                          // 00  // src: GUESS (confidence: medium) (cached worn item data, passed to RemoveItem as the extra data list)
    unsigned char _pad_8[0x8];
    void* equipSlot;                          // 10  // src: GUESS (confidence: high) (compared with left hand slot and tested for slot conflicts)
    void* unk18;                              // 18
    char shouldQueue;                         // 20  // src: GUESS (confidence: medium) (when set the unequip is queued instead of done at once)
    unsigned char _pad_21[0x3];
    char wasUnequipped;                       // 24  // src: GUESS (confidence: medium) (holds the result returned by Actor::UnequipObject)
    unsigned char _pad_25[0x3];
};

static_assert(sizeof(ActorEquipCache) == 0x28, "ActorEquipCache layout");
static_assert(offsetof(ActorEquipCache, extraList) == 0x00, "ActorEquipCache layout");
static_assert(offsetof(ActorEquipCache, equipSlot) == 0x10, "ActorEquipCache layout");
static_assert(offsetof(ActorEquipCache, unk18) == 0x18, "ActorEquipCache layout");
static_assert(offsetof(ActorEquipCache, shouldQueue) == 0x20, "ActorEquipCache layout");
static_assert(offsetof(ActorEquipCache, wasUnequipped) == 0x24, "ActorEquipCache layout");
