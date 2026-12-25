// name: BSTScatterTable::Assign_140402bb0  // src: GUESS (confidence: medium) (empties the second table and inserts everything from the first one)
// Copies all entries to another hash table, which loses its own.
#include <stddef.h>

namespace {
struct Entry {  // BSTScatterTableEntry
    unsigned long long key;             // 00
    unsigned long long value;           // 08
    Entry* next;                        // 10  null if the entry is free
};
struct HashTable {  // BSTScatterTable
    char unk00[8];                      // 00
    char insertPart[4];                 // 08  from here on the functions of the table get it
    unsigned capacity;                  // 0C
    unsigned numFree;                   // 10
    unsigned lastFree;                  // 14
    char unk18[0x10];                   // 18
    Entry* entries;                     // 28
};
static_assert(offsetof(HashTable, entries) == 0x28, "BSTScatterTable layout");
}  // namespace

extern "C" void EmptyFunction_03550(Entry* entry, unsigned long long* value);  // 140403550: destroys them: nothing to do
extern "C" bool BSTHashMap_unsigned_long_long_unsigned_short_Insert(void* table, const unsigned long long* key, const unsigned long long* value);  // 140402cd0: Insert

static __forceinline void Clear(HashTable* table) {
    if (table->entries) {
        for (unsigned i = 0; i < table->capacity; ++i) {
            Entry& entry = table->entries[i];
            if (entry.next) {
                EmptyFunction_03550(&entry, &entry.value);
                entry.next = nullptr;
            }
        }
    } else {
        table->capacity = 0;
    }
    table->numFree = table->capacity;
    table->lastFree = table->capacity;
}

extern "C" void sub_140402bb0(const HashTable* source, HashTable* destination) {
    if (source == destination)
        return;
    Clear(destination);
    if (!source->entries)
        return;
    const Entry* end = source->entries + source->capacity;
    for (const Entry* entry = source->entries; entry != end; ++entry) {
        if (entry->next)
            BSTHashMap_unsigned_long_long_unsigned_short_Insert(destination->insertPart, &entry->key, &entry->value);
    }
}
