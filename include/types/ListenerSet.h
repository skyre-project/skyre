// name: ListenerSet  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406c17f0
// ListenerSet -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/ListenerSet.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct ListenerSet {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* listeners;                          // 00  // src: GUESS (confidence: medium) (data of the pointer array that RemoveRange shifts down)
    unsigned char _pad_8[0x8];
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x3C];
    uint8_t isNotifying;                      // 50  std::uint8_t  // src: GUESS (confidence: low) (when set the removal is queued instead of done at once)
    unsigned char _pad_51[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void RemoveRange(int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */); // sub_1406c27c0
};

static_assert(sizeof(ListenerSet) == 0x58, "ListenerSet layout");
static_assert(offsetof(ListenerSet, listeners) == 0x00, "ListenerSet layout");
static_assert(offsetof(ListenerSet, count) == 0x10, "ListenerSet layout");
static_assert(offsetof(ListenerSet, isNotifying) == 0x50, "ListenerSet layout");
