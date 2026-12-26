// name: BSResourceEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140246670
// BSResourceEntry -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140245855, 0x30 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceEntry {
    unsigned char _pad_0[0xC];
    int32_t refCount;                         // 0C  std::int32_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    void* loadRequest;                        // 10  // src: GUESS (confidence: medium) (pooled node taken off the entry and returned when the job is released)
    void* unk18;                              // 18  src: SHAPE (gap member): the next entry of the release queue
    void* resourceStream;                     // 20  // src: GUESS (confidence: medium) (Atomically swapped refcounted stream, opened and asked for its name)
    void* loadedObject;                       // 28  // src: GUESS (confidence: medium) (Holds the loaded lip animation, or the model node that menus update)
};

static_assert(sizeof(BSResourceEntry) == 0x30, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, refCount) == 0x0C, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, loadRequest) == 0x10, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, unk18) == 0x18, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, resourceStream) == 0x20, "BSResourceEntry layout");
static_assert(offsetof(BSResourceEntry, loadedObject) == 0x28, "BSResourceEntry layout");
