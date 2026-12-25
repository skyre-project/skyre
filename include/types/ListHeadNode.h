// name: ListHeadNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14017f340
// ListHeadNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ListHeadNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"


struct ListHeadNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    int64_t next;                             // 00  std::int64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t item;                             // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Clear(void (*cb)(long long, long long) /* src: GUESS (medium) */, s64 ctx /* src: GUESS (low) */); // sub_14017f340
};

static_assert(sizeof(ListHeadNode) == 0x10, "ListHeadNode layout");
static_assert(offsetof(ListHeadNode, next) == 0x00, "ListHeadNode layout");
static_assert(offsetof(ListHeadNode, item) == 0x08, "ListHeadNode layout");
