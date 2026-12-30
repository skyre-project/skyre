// name: BSTScatterTable::RemoveAndGet  // src: GUESS (confidence: medium) (hashes uint32 key, walks bucket chain, copies value to outValue, then unlinks the entry)
// sub_1406c24d0: BSTScatterTable remove-and-get by uint32 key at a1+0x1A0
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_1406c24d0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTScatterTable (confidence: medium), field names from there)
struct Struct_1406c24d0_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C
    unsigned int free;                 // 10
    unsigned char _pad_14[0x4];
    void* sentinel;  // 18
    unsigned char _pad_20[0x180];
    void* table;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1406c24d0_self) == 0x1A8, "Struct_1406c24d0_self layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

namespace {
struct Entry {
    uint32_t key;
    uint32_t pad;
    uint64_t value;
    Entry* next;
};
}

// body: MUDCRAB (unmapped/support/FreeFunction_6c24d0.cpp)
extern "C" bool sub_1406c24d0(Struct_1406c24d0_self* self /* src: GUESS (medium) */, const unsigned* keyPtr /* src: GUESS (high) */, u64* outValue /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *keyPtr);

    Entry* table = (Entry*)self->table;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    if (table) {
        Entry* cur = &table[hash & (self->capacity - 1)];  // src: GUESS (medium)
        if (cur->next != nullptr) {
            Entry* prev = nullptr;  // src: GUESS (medium)
            unsigned key = *keyPtr;  // src: GUESS (medium)
            // walk the chain; stop at the sentinel without removing anything
            do {
                if (cur->key == key) {
                    *outValue = cur->value;
                    found = true;
                    Entry* next = cur->next;  // src: GUESS (medium)
                    // unlink cur; if the successor is the sentinel, just splice it out
                    if (next == (Entry*)self->sentinel) {
                        if (prev)
                            prev->next = (Entry*)self->sentinel;
                        cur->next = nullptr;
                    } else {
                        // move the successor's entry into cur's slot so the chain stays compact
                        cur->next = nullptr;
                        memcpy_s(cur, sizeof(Entry), next, sizeof(Entry));
                        next->next = nullptr;
                    }
                    ++self->free;  // src: GUESS (medium)
                } else {
                    prev = cur;
                    cur = cur->next;
                }
            } while (!found && cur != (Entry*)self->sentinel);
        }
    }
    return found;
}
