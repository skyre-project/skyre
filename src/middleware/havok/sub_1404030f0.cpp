// name: BSTScatterTable::clear_1404030f0  // src: GUESS (confidence: high) (empties every entry of 18 bytes that is in use and gives the block back)
// Empties the hash table and gives its memory back to the allocator.
#include <stddef.h>

namespace {
struct Entry {
    void* key;                          // 00
    void* value;                        // 08
    Entry* next;                        // 10  null if the entry is not in use
};
static_assert(sizeof(Entry) == 0x18, "BSTScatterTableEntry layout");

struct ScatterTable {  // BSTScatterTable without its first 8 bytes
    unsigned unk00;                     // 00
    unsigned capacity;                  // 04
    unsigned numFree;                   // 08
    unsigned lastFree;                  // 0C
    Entry* endOfChain;                  // 10
    void* allocator;                    // 18
    Entry* entries;                     // 20
};
static_assert(offsetof(ScatterTable, allocator) == 0x18 && offsetof(ScatterTable, entries) == 0x20, "BSTScatterTable layout");
}  // namespace

extern "C" void EmptyFunction_03560(void** key, void** value);  // 140403560: destroys the pair; nothing to do for this kind
extern "C" void ScrapHeap_Deallocate(void* allocator, void* block);  // 140cdfc60: frees the block

extern "C" void sub_1404030f0(ScatterTable* self) {
    if (self->entries) {
        Entry* entry = self->entries;
        for (unsigned i = self->capacity; i != 0; --i, ++entry) {
            if (entry->next) {
                EmptyFunction_03560(&entry->key, &entry->value);
                entry->next = nullptr;
            }
        }
        ScrapHeap_Deallocate(self->allocator, self->entries);
        self->entries = nullptr;
    }
    self->capacity = 0;
    self->numFree = 0;
    self->lastFree = 0;
}
