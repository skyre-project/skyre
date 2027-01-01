// name: BSResourceRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ec5cf0
// BSResourceRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140ecf398, 0x50 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResourceRecord.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResourceRecord {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    int64_t unk00;                            // 00  std::int64_t
    void* name;                               // 08  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (BSFixedString constructed from the name argument)
    int64_t unk10;                            // 10  std::int64_t
    void* owner;                              // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    void* stream;                             // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    int64_t offset;                           // 28  std::int64_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    int64_t size;                             // 30  std::int64_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    int32_t flags;                            // 38  std::int32_t  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
    int32_t refCount;                         // 40  std::int32_t  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    unsigned char _pad_44[0x4];
    void* buffer;                             // 48  // src: GUESS (confidence: medium) +0x48 (old: unk48)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct_140ed0310();               // sub_140ed0310
};

static_assert(sizeof(BSResourceRecord) == 0x50, "BSResourceRecord layout");
static_assert(offsetof(BSResourceRecord, unk00) == 0x00, "BSResourceRecord layout");
static_assert(offsetof(BSResourceRecord, name) == 0x08, "BSResourceRecord layout");
static_assert(offsetof(BSResourceRecord, unk10) == 0x10, "BSResourceRecord layout");
static_assert(offsetof(BSResourceRecord, owner) == 0x18, "BSResourceRecord layout");
static_assert(offsetof(BSResourceRecord, stream) == 0x20, "BSResourceRecord layout");
static_assert(offsetof(BSResourceRecord, offset) == 0x28, "BSResourceRecord layout");
static_assert(offsetof(BSResourceRecord, size) == 0x30, "BSResourceRecord layout");
static_assert(offsetof(BSResourceRecord, flags) == 0x38, "BSResourceRecord layout");
static_assert(offsetof(BSResourceRecord, refCount) == 0x40, "BSResourceRecord layout");
static_assert(offsetof(BSResourceRecord, buffer) == 0x48, "BSResourceRecord layout");
