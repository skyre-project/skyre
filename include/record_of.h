// record_of.h -- records that are reached from a pointer to their middle or their end, and the small ones many functions share (our file, GPL-3.0-or-later).
#pragma once
#include <stddef.h>
#include <stdint.h>

// RECORD_OF(T, field, pointer): the T whose member `field` the pointer points to. Loops over tables often keep a pointer to one member of the current record.
// A macro, because this compiler leaves an unused copy of every inline function that is called in the object file.
#define RECORD_OF(T, field, pointer) ((T*)((char*)(pointer) - offsetof(T, field)))

// One slot of a hash table (BSTScatterTable) with an 8-byte key and an 8-byte value; `next` is null in a free slot.
// Tables with a smaller key or value use the same places.
struct HashTableSlot {
    uint64_t key;                       // 00
    uint64_t value;                     // 08
    void* next;                         // 10
};
static_assert(sizeof(HashTableSlot) == 0x18, "HashTableSlot layout");

// The same for a table that holds keys only (or a 4-byte key with a 4-byte value).
struct HashSetSlot {
    uint64_t key;                       // 00
    void* next;                         // 08
};
static_assert(sizeof(HashSetSlot) == 0x10, "HashSetSlot layout");

// What stands in front of a block of 4 KB or more from the C++ library's allocator: the address that was really allocated.
struct LargeBlockHeader {
    void* allocation;                   // 00
};
static_assert(sizeof(LargeBlockHeader) == 0x8, "LargeBlockHeader layout");

// What stands in front of an array from new[]: the number of its elements.
struct ArrayHeader {
    uint64_t count;                     // 00
};
static_assert(sizeof(ArrayHeader) == 0x8, "ArrayHeader layout");
