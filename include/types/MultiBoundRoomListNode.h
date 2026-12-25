// name: MultiBoundRoomListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140fce0c0
// MultiBoundRoomListNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSMultiBound;

struct MultiBoundRoomListNode {
    MultiBoundRoomListNode* next;             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x8];
    BSMultiBound* item;                       // 10  (run time: BSMultiBound)  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(MultiBoundRoomListNode) == 0x18, "MultiBoundRoomListNode layout");
static_assert(offsetof(MultiBoundRoomListNode, next) == 0x00, "MultiBoundRoomListNode layout");
static_assert(offsetof(MultiBoundRoomListNode, item) == 0x10, "MultiBoundRoomListNode layout");
