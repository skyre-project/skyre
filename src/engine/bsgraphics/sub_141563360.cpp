// name: BSTScatterTable_InsertUnique_KeyAtValue  // src: GUESS (confidence: medium) (BSTScatterTable insert shape: 16-byte entries {value*, next}, key = *(int*)value, sentinel at +0x10, free count +8, last free +0xc, grows via sub_141563640; returns false when the key is already present)
// table: +4 capacity, +8 free count, +0xc last-free index, +0x10 end sentinel, +0x20 entries.
// Returns true when *value was inserted, false when an entry with the same key (*key) exists.
#include "types/_nested.h"

extern "C" void BSTScatterTable_Resize_63640(void* table /* src: GUESS (high) */);  // 141563640

namespace {
struct Entry {
    int* value;  // first dword of the pointee is the key
    Entry* next;  // 0 = empty slot, sentinel = end of chain
};
}  // namespace

extern "C" bool sub_141563360(clib::BSTScatterTableBody* table /* src: GUESS (high) */, int* key /* src: GUESS (high) */, int** value /* src: GUESS (high) */) {
    unsigned hash = *key;  // src: GUESS (medium)
    for (;;) {
        Entry* entries = (Entry*)table->entries;  // src: GUESS (medium)
        if (entries) {
            unsigned mask = table->capacity - 1;  // src: GUESS (medium)
            Entry* slot = &entries[(unsigned long long)mask & hash];  // src: GUESS (medium)
            if (slot->next == nullptr) {
                Entry* sentinel = (Entry*)table->sentinel;  // src: GUESS (medium)
                slot->value = *value;
                slot->next = sentinel;
                --*(int*)&table->free;
                return true;
            }

            int k = *key;  // src: GUESS (medium)
            Entry* e = slot;  // src: GUESS (medium)
            do {
                if (*e->value == k)
                    return false;
                e = e->next;
            } while (e != (Entry*)table->sentinel);

            unsigned freeCount = table->free;  // src: GUESS (medium)
            if (freeCount != 0) {
                unsigned last = table->good;  // src: GUESS (medium)
                Entry* freeSlot;  // src: GUESS (medium)
                do {
                    last = (last - 1) & mask;
                    freeSlot = &entries[last];
                    table->good = last;
                    if (freeSlot->next != nullptr)
                        freeSlot = nullptr;
                } while (!freeSlot);
                table->free = freeCount - 1;

                Entry* home = &entries[(unsigned long long)(unsigned)*slot->value & (unsigned long long)mask];  // src: GUESS (medium)
                if (slot == home) {
                    // same chain: link the new entry right after the head
                    Entry* n = slot->next;  // src: GUESS (medium)
                    freeSlot->value = *value;
                    freeSlot->next = n;
                    slot->next = freeSlot;
                } else {
                    // the occupant belongs to another chain: move it to the free slot
                    Entry* prev = home;  // src: GUESS (medium)
                    while (prev->next != slot)
                        prev = prev->next;
                    *freeSlot = *slot;
                    prev->next = freeSlot;
                    Entry* sentinel = (Entry*)table->sentinel;  // src: GUESS (medium)
                    slot->value = *value;
                    slot->next = sentinel;
                }
                return true;
            }
        }
        BSTScatterTable_Resize_63640(table);
    }
}
