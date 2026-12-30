// name: HashMapEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1401c5de0
// HashMapEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/HashMapEntry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Struct_1401c7b40;

struct Struct_1401c5de0;  // classhdr: method type
struct HashMapEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint64_t key;                             // 00  std::uint64_t  // src: GUESS (confidence: high) (compared with the key looked up and hashed to find its bucket)
    Struct_1401c7b40* mappedItem;             // 08  // src: GUESS (confidence: medium) (counted object stored for the key)
    HashMapEntry* next;                       // 10  // src: GUESS (confidence: high) (chain walk follows it; a null value marks the bucket as empty)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 HashEntry_CopyKeyAndAddRef(HashMapEntry* pendingOwner /* src: GUESS (low) */, void* const* src /* src: GUESS (medium) */, Struct_1401c5de0* srcRef /* src: GUESS (medium) */); // sub_1401c7b40
};

static_assert(sizeof(HashMapEntry) == 0x18, "HashMapEntry layout");
static_assert(offsetof(HashMapEntry, key) == 0x00, "HashMapEntry layout");
static_assert(offsetof(HashMapEntry, mappedItem) == 0x08, "HashMapEntry layout");
static_assert(offsetof(HashMapEntry, next) == 0x10, "HashMapEntry layout");
