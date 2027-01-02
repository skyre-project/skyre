// BSTScatterTableEntry_32_32: an entry of BSTScatterTable with a key of 32 bits and a value of 32 bits.
// name of the template: src: LE_MAP (BSTScatterTableEntry<Key, Value, ...>); the types of key and value differ from table to table, so they are plain numbers here; fields: src: SHAPE
#pragma once
#include <stddef.h>
#include <stdint.h>

struct BSTScatterTableEntry_32_32 {
    uint32_t key;                             // 00
    uint32_t value;                           // 04
    void* next;                               // 08  the next entry of the chain; 0: the entry is free
};

static_assert(sizeof(BSTScatterTableEntry_32_32) == 0x10, "BSTScatterTableEntry_32_32 layout");
static_assert(offsetof(BSTScatterTableEntry_32_32, key) == 0x00, "BSTScatterTableEntry_32_32 layout");
static_assert(offsetof(BSTScatterTableEntry_32_32, value) == 0x04, "BSTScatterTableEntry_32_32 layout");
static_assert(offsetof(BSTScatterTableEntry_32_32, next) == 0x08, "BSTScatterTableEntry_32_32 layout");
