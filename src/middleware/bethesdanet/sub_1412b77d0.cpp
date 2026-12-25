// name: BSTScatterTable::GetFreeEntry  // src: GUESS (confidence: medium) (sub_1412b7a60 puts the item of an occupied place into what it returns)
// Finds an entry that isn't used, going down from the last one found. Null if the table is full.
namespace {
struct Entry {
    unsigned key;                       // 00
    unsigned pad04;                     // 04
    long long value;                    // 08
    Entry* next;                        // 10  null: not used
};
struct Table {
    unsigned pad0;                      // 00
    unsigned capacity;                  // 04  a power of two
    unsigned freeCount;                 // 08
    unsigned lastFree;                  // 0C
};
}

extern "C" Entry* sub_1412b77d0(Table* table, Entry* entries) {
    if (!table->freeCount)
        return nullptr;
    Entry* entry;
    do {
        table->lastFree = (table->lastFree - 1) & (table->capacity - 1);
        entry = &entries[table->lastFree];
    } while (entry->next);
    --table->freeCount;
    return entry;
}
