// name: GHashSetBase<GThread*>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a thread into its chained place)
// sub_140e13550: Scaleform hash table insert with coalesced chaining
#include <stdint.h>

extern "C" void* GHashSetBase_void_SetRawCapacity(void** table, void* heapOwner, unsigned long long count);  // 140e15110

namespace {
struct Entry {
    uint64_t nextInChain;
    uint64_t hashValue;
    uint64_t key;
};

struct Table {
    uint64_t entryCount;
    uint64_t sizeMask;
    Entry entries[1];
};
}  // namespace

extern "C" uint64_t sub_140e13550(void** table /* src: GUESS (medium) */, void* heapOwner /* src: GUESS (medium) */, const unsigned long long* newKey /* src: GUESS (medium) */, uint64_t hash /* src: GUESS (low) */) {
    Table* t = (Table*)*table;
    uint64_t newCap;
    if (!t) {
        newCap = 8;
        GHashSetBase_void_SetRawCapacity(table, heapOwner, newCap);
    } else {
        uint64_t mask = t->sizeMask;
        if (t->entryCount * 5 > mask * 4 + 4) {
            newCap = mask * 2 + 2;
            GHashSetBase_void_SetRawCapacity(table, heapOwner, newCap);
        }
    }

    t = (Table*)*table;
    uint64_t index = hash & t->sizeMask;
    t->entryCount++;
    t = (Table*)*table;

    Entry* e = &t->entries[index];
    uint64_t next = e->nextInChain;
    uint64_t val;

    if (next == (uint64_t)-2) {
        e->nextInChain = -1;
        val = *newKey;
    } else {
        uint64_t emptyIdx = index;
        do {
            emptyIdx = (emptyIdx + 1) & t->sizeMask;
        } while (t->entries[emptyIdx].nextInChain != (uint64_t)-2);

        Entry* emptyEntry = &t->entries[emptyIdx];
        uint64_t naturalIdx = e->hashValue;
        if (naturalIdx == index) {
            emptyEntry->nextInChain = next;
            emptyEntry->hashValue = e->hashValue;
            emptyEntry->key = e->key;
            val = *newKey;
            e->nextInChain = emptyIdx;
        } else {
            uint64_t curr = naturalIdx;
            unsigned long long* pNext = &t->entries[curr].nextInChain;
            for (curr = *pNext; curr != index; curr = *pNext) {
                pNext = &t->entries[curr].nextInChain;
            }
            emptyEntry->nextInChain = next;
            emptyEntry->hashValue = e->hashValue;
            emptyEntry->key = e->key;
            *pNext = emptyIdx;
            val = *newKey;
            e->nextInChain = -1;
        }
    }

    e->key = val;
    e->hashValue = index;
    return val;
}
