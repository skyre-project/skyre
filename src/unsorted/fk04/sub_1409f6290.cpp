// name: BSTScatterTable::Remove  // src: GUESS (confidence: medium) (hashes the key, walks the bucket chain to unlink the matching 16-byte entry, bumps freeCount, return)
// sub_1409f6290: BSTScatterTable 32-bit key erase (16-byte entry)
#include <string.h>

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570

namespace {
struct Entry {
    unsigned int key;
    unsigned int val;
    Entry* next;
};

struct Table {
    unsigned long long pad0;
    unsigned int pad8;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad20;
    Entry* entries;
};
}  // namespace

extern "C" bool sub_1409f6290(Table* self, const unsigned int* key) {
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, *key);

    Entry* entries = self->entries;
    bool found = false;
    if (entries) {
        Entry* curr = &entries[hash & (self->capacity - 1)];
        if (curr->next) {
            Entry* prev = nullptr;
            unsigned int k = *key;
            while (curr->key != k) {
                prev = curr;
                curr = curr->next;
                if (curr == self->sentinel)
                    return found;
            }
            Entry* next = curr->next;
            found = true;
            Entry* sentinel = self->sentinel;
            if (next == sentinel) {
                if (prev)
                    prev->next = sentinel;
                curr->next = nullptr;
            } else {
                curr->next = nullptr;
                memcpy_s(curr, sizeof(Entry), next, sizeof(Entry));
                next->next = nullptr;
            }
            ++self->freeCount;
        }
    }
    return found;
}
