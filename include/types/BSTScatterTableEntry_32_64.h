// BSTScatterTableEntry_32_64: an entry of BSTScatterTable with a key of 32 bits and a value of 64 bits.
// name of the template: src: LE_MAP (BSTScatterTableEntry<Key, Value, ...>); the types of key and value differ from table to table, so they are plain numbers here; fields: src: SHAPE
#pragma once
#include <stddef.h>
#include <stdint.h>

struct BSTScatterTableEntry_32_64 {
    uint32_t key;                             // 00
    uint32_t _pad04;                          // 04
    uint64_t value;                           // 08
    void* next;                               // 10  the next entry of the chain; 0: the entry is free
};

static_assert(sizeof(BSTScatterTableEntry_32_64) == 0x18, "BSTScatterTableEntry_32_64 layout");
static_assert(offsetof(BSTScatterTableEntry_32_64, key) == 0x00, "BSTScatterTableEntry_32_64 layout");
static_assert(offsetof(BSTScatterTableEntry_32_64, value) == 0x08, "BSTScatterTableEntry_32_64 layout");
static_assert(offsetof(BSTScatterTableEntry_32_64, next) == 0x10, "BSTScatterTableEntry_32_64 layout");
